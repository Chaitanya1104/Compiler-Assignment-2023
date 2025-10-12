#include "code.h"
#include <iomanip>
using namespace std;

extern symbolTable *globalSymbolTable;

typeSymbol::typeSymbol(string base_, typeSymbol *arrType_, int width_) : base(base_), width(width_), arrType(arrType_) {}

string printType(typeSymbol *t)
{
    if (t == NULL)
        return "null";
    else if (t->base == "void" || t->base == "char" || t->base == "int" || t->base == "float" || t->base == "block" || t->base == "func" || t->base == "struct" || t->base == "union" || t->base == "enum" || t->base.substr(0,6)=="struct" || t->base.substr(0,5)=="union" || t->base.substr(0,4)=="enum")
        return t->base;
    else if (t->base == "ptr")
        return "ptr(" + printType(t->arrType) + ")";
    else if (t->base == "arr")
        return "arr(" + convIntToStr(t->width) + ", " + printType(t->arrType) + ")";
    else
        return "unknown";
}


int sizeOfType(typeSymbol *t)
{
    if (t->base == "void")
        return 0;
    else if (t->base == "char")
        return 1;
    else if (t->base == "int")
        return 4;
    else if (t->base == "ptr")
        return 4;
    else if (t->base == "float")
        return 8;
    else if (t->base == "arr")
        return t->width * sizeOfType(t->arrType);
    else if (t->base == "func")
        return 0;
    else
        return 0;
}


symbol *convType(symbol *s, string t)
{
    symbol *temp = symbolTable::gentemp(new typeSymbol(t));

    if (s->type->base == "float")
    {
        if (t == "int")
        {
            return temp;
        }
        else if (t == "char")
        {
            return temp;
        }
        return s;
    }
    else if (s->type->base == "int")
    {
        if (t == "float")
        {
            return temp;
        }
        else if (t == "char")
        {
            return temp;
        }
        return s;
    }
    else if (s->type->base == "char")
    {
        if (t == "float")
        {
            return temp;
        }
        else if (t == "int")
        {
            return temp;
        }
        return s;
    }
    return s;
}

bool checkType(typeSymbol *t1, typeSymbol *t2)
{
    if (t1 == NULL && t2 == NULL) {
        return true;
    } else if (t1 == NULL || t2 == NULL) {
        return false;
    } else if (t1->base != t2->base) {
        return false;
    }

    return checkType(t1->arrType, t2->arrType);
}


symbol::symbol(string name_, string type_, typeSymbol *arrType, int width) : name(name_), initValue("-"), offset(0), nestedTable(NULL)
{
    type = new typeSymbol(type_, arrType, width);
    size = sizeOfType(type);
    arguments = {};
}

symbol *symbol::update(typeSymbol *t)
{
    type = t;
    size = sizeOfType(t);
    return this;
}

bool checkType(symbol *&s1, symbol *&s2)
{
    typeSymbol *t1 = s1->type;
    typeSymbol *t2 = s2->type;
    return checkType(t1, t2);
}

symbolTable::symbolTable(string name_) : name(name_), count(0), parent(NULL) {}

symbol *symbolTable::lookup(string name)
{
    for (list<symbol>::iterator it = table.begin(); it != table.end(); it++)
    {
        if (it->name == name)
        {
            return &(*it);
        }
    }

    symbol *s = NULL;
    if (this->parent != NULL)
    {
        s = this->parent->lookup(name);
    }

    if (currentSymbolTable == this && s == NULL)
    {
        symbol *sym = new symbol(name);
        table.push_back(*sym);
        return &(table.back());
    }
    else if (s != NULL)
    {
        return s;
    }

    return NULL;
}

symbol *symbolTable::globalLookup(string name)
{
    for (list<symbol>::iterator it = table.begin(); it != table.end(); it++)
    {
        if (it->name == name)
        {
            return &(*it);
        }
    }
        symbol *sym = new symbol(name);
        table.push_back(*sym);
        return &(table.back());
    return sym;
}

bool symbolTable::lookupFordeclarationOnlyInTable(string name){
    for (list<symbol>::iterator it = table.begin(); it != table.end(); it++)
    {
        if (it->name == name)
        {
            return true;
        }
    }
    return false;
}

bool symbolTable::lookupForRedeclaration(string name)
{
    for (list<symbol>::iterator it = table.begin(); it != table.end(); it++)
    {
        if (it->name == name)
        {
            return true;
        }
    }
    return false;
}


bool symbolTable::lookupFordeclaration(string name)
{
    for (list<symbol>::iterator it = table.begin(); it != table.end(); it++)
    {
        if (it->name == name)
        {
            return true;
        }
    }

    bool s = false;
    if (this->parent != NULL)
    {
        s = this->parent->lookupFordeclaration(name);
    }

    if (currentSymbolTable == this && s == false)
    {
        return false;
    }
    else if (s != false)
    {
        return true;
    }

    return false;
}

symbol *symbolTable::gentemp(typeSymbol *t, string initValue)
{
    string name = "aux" + convIntToStr(currentSymbolTable->count++);
    symbol *sym = new symbol(name);
    sym->type = t;
    sym->initValue = initValue;
    sym->size = sizeOfType(t);
    currentSymbolTable->table.push_back(*sym);
    return &(currentSymbolTable->table.back());
}

void symbolTable::print(ostream &out, int indentLevel)
{
    string indent(indentLevel * 2, ' ');

    const int width_num = 4;
    const int width_name = 24;
    const int width_type = 24;
    const int width_nested = 22;

    const int total_width = width_num + width_name + width_type + width_nested + 5; // 5 for 4 pipes and 1 newline

    auto drawLine = [&](char left, char fill, char mid, char right) {
        out << indent << left
            << string(width_num, fill) << mid
            << string(width_name, fill) << mid
            << string(width_type, fill) << mid
            << string(width_nested, fill) << right << endl;
    };

    out << indent << "+" << string(total_width - 2, '-') << "+" << endl;
    out << indent << "| Symbol Table : " << setw(20) << left << this->name
        << " Parent : " << setw(20) << ((this->parent != NULL) ? this->parent->name : "NULL")
        << setw(total_width - 45) << "|" << endl;

    drawLine('+', '-', '+', '+');

    out << indent << "| " << setw(width_num - 1) << left << "#"
        << "| " << setw(width_name - 1) << "Name"
        << "| " << setw(width_type - 1) << "Type"
        << "| " << setw(width_nested - 1) << "Nested" << "|" << endl;

    drawLine('+', '-', '+', '+');

    list<symbolTable *> tableList;
    int count = 1;
    for (auto &it : this->table)
    {
        string nestedName = (it.nestedTable != NULL) ? it.nestedTable->name : "NULL";
        if (nestedName.length() > width_nested - 1)
            nestedName = nestedName.substr(0, width_nested - 4) + "...";

        out << indent << "| " << setw(width_num - 1) << left << count++
            << "| " << setw(width_name - 1) << it.name
            << "| " << setw(width_type - 1) << printType(it.type)
            << "| " << setw(width_nested - 1) << nestedName << "|" << endl;

        if (it.nestedTable != NULL)
            tableList.push_back(it.nestedTable);
    }

    drawLine('+', '-', '+', '+');
    out << endl;

    for (symbolTable *child : tableList)
    {
        child->print(out, indentLevel + 1);
    }
}

void symbolTable::update()
{
    list<symbolTable *> tableList;
    int off_set;

    for (list<symbol>::iterator it = table.begin(); it != table.end(); it++)
    {
        if (it == table.begin())
        {
            it->offset = 0;
            off_set = it->size;
        }
        else
        {
            it->offset = off_set;
            off_set = it->offset + it->size;
        }

        if (it->nestedTable != NULL)
        {
            tableList.push_back(it->nestedTable);
        }
    }

    for (list<symbolTable *>::iterator iter = tableList.begin(); iter != tableList.end(); iter++)
    {
        (*iter)->update();
    }
}

void switchTable(symbolTable *newTable)
{
    currentSymbolTable = newTable;
}

void print_symbol_table(std::ostream &out)
{
    if (globalSymbolTable != NULL)
    {
        globalSymbolTable->print(out);
    }
}