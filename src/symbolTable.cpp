#include "code.h"
#include <iomanip>
using namespace std;


// Initialization for typeSymbol constructor
typeSymbol::typeSymbol(string base_, string arr_or_pointer_, int width_) : base(base_), width(width_), arr_or_pointer(arr_or_pointer_) {}

// Return the string representation of the type
string printType(typeSymbol *t)
{
    if (t == NULL)
        return "null";
    else if (t->base == "void" || t->base == "char" || t->base == "int" || t->base == "float" || t->base == "block" || t->base == "func" || t->base == "struct" || t->base == "union" || t->base == "enum" || t->base.substr(0,6)=="struct" || t->base.substr(0,5)=="union" || t->base.substr(0,4)=="enum")
        return t->base;
    else if (t->base == "ptr")
        return "ptr(" + t->arr_or_pointer + ")";
    else if (t->base == "arr")
        return "arr(" + convIntToStr(t->width) + ", " + t->arr_or_pointer + ")";
    else
        return "unknown";
}

//return the type size of the base type
static int sizeOfBaseType(string base)
{
    if (base == "void")
        return 0;
    else if (base == "char")
        return 1;
    else if (base == "int")
        return 4;
    else if (base == "float")
        return 8;
    else
        return 0;
}

//return the type size of the symbol
int sizeOfType(typeSymbol *t)
{
    if (t == NULL)
        return 0;
    if (t->base == "void")
        return 0;
    else if (t->base == "ptr")
        return 4;
    else if (t->base == "arr")
        return t->width * sizeOfBaseType(t->arr_or_pointer);
    else
        return sizeOfBaseType(t->base);
}


string encodeType(typeSymbol *t)
{
    if (t == NULL)
        return "";
    if (t->base == "ptr")
        return "ptr:" + t->arr_or_pointer;
    return t->base;
}

typeSymbol *decodeType(const string &repr)
{
    if (repr.rfind("ptr:", 0) == 0)
        return new typeSymbol("ptr", repr.substr(4));
    return new typeSymbol(repr);
}

//function to convert one type to another type
symbol *convType(symbol *s, string t)
{
    symbol *temp = symbolTable::gentemp(new typeSymbol(t));
    if (s->type->base == "float")
    {
        if (t == "int")
        {
            emit("=", temp->name, "float2int(" + s->name + ")");
            return temp;
        }
        else if (t == "char")
        {
            emit("=", temp->name, "float2char(" + s->name + ")");
            return temp;
        }
        return s;
    }
    else if (s->type->base == "int")
    {
        if (t == "float")
        {
            emit("=", temp->name, "int2float(" + s->name + ")");
            return temp;
        }
        else if (t == "char")
        {
            emit("=", temp->name, "int2char(" + s->name + ")");
            return temp;
        }
        return s;
    }
    else if (s->type->base == "char")
    {
        if (t == "float")
        {
            emit("=", temp->name, "char2float(" + s->name + ")");
            return temp;
        }
        else if (t == "int")
        {
            emit("=", temp->name, "char2int(" + s->name + ")");
            return temp;
        }
        return s;
    }
    return s;
}

//function to check if two types are same
bool checkType(typeSymbol *t1, typeSymbol *t2)
{
    if (t1 == NULL && t2 == NULL) {
        return true;
    } else if (t1 == NULL || t2 == NULL) {
        return false;
    } else if (t1->base != t2->base) {
        return false;
    }

    if ((t1->base == "arr" || t1->base == "ptr") && t1->arr_or_pointer != t2->arr_or_pointer) {
        return false;
    }

    return true;
}


// Initialization for symbol constructor
symbol::symbol(string name_, string type_, string arr_or_pointer, int width) : name(name_), initValue("-"), offset(0), nestedTable(NULL), isStatic(false)
{
    type = new typeSymbol(type_, arr_or_pointer, width);
    size = sizeOfType(type);
    arguments = {};
}

// Update the type of the symbol
symbol *symbol::update(typeSymbol *t)
{
    type = t;
    size = sizeOfType(t);
    return this;
}

//function to check if two symbols have same type
bool checkType(symbol *&s1, symbol *&s2)
{
    typeSymbol *t1 = s1->type;
    typeSymbol *t2 = s2->type;
    return checkType(t1, t2);
}

// Initialization for symbolTable constructor
symbolTable::symbolTable(string name_) : name(name_), count(0), parent(NULL) {}

// Lookup function to find a symbol in the symbol table and its parent tables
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

// Global lookup function to find a symbol only in the current symbol table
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

// Lookup function to check for redeclaration in the current symbol table only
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

// Lookup function to check for redeclaration in the current symbol table only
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

// Lookup function to check for redeclaration in the current symbol table only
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

// Function to generate a new temporary symbol
symbol *symbolTable::gentemp(typeSymbol *t, string initValue)
{
    string name = currentSymbolTable->name+".temp" + convIntToStr(currentSymbolTable->count++);
    symbol *sym = new symbol(name);
    sym->type = t;
    sym->initValue = initValue;
    sym->size = sizeOfType(t);
    currentSymbolTable->table.push_back(*sym);
    return &(currentSymbolTable->table.back());
}

void symbolTable::removeStatic(){
    for(auto it = this->table.begin();it!=this->table.end();){
        if(it->isStatic){
            globalSymbolTable->table.push_back(*it);
            it = this->table.erase(it);
        }
        else{
            if(it->nestedTable!=NULL){
                it->nestedTable->removeStatic();
            }
            ++it;
        }
    }
}

void symbolTable::calculateOffset(int currentOffset,string functionName){
    int startingOffset = currentOffset;
    for (auto &it : this->table){
        it.offset = currentOffset;
        identiferToOffset[functionName][it.name] = currentOffset;
        if(it.name=="return"){
            it.size = 0;
        }
        else if(it.nestedTable!=NULL){
            it.nestedTable->calculateOffset(currentOffset,functionName);
            it.size = it.nestedTable->totalSize;
        }
        else{
        }
        currentOffset += it.size;
    }
    totalSize = currentOffset-startingOffset;
}

// Function to print the symbol table
void symbolTable::print(ostream &out, int indentLevel)
{
    string indent(indentLevel * 2, ' ');

    const int width_num = 4;
    const int width_name = 24;
    const int width_type = 24;
    const int width_static = 10;
    const int width_size = 10;
    const int width_offset = 10;
    const int width_init = 15;
    const int width_nested = 22;

    const int total_width = width_num + width_name + width_type + width_static + width_size + width_offset + 
                           width_init + width_nested + 6; 

    auto drawLine = [&](char left, char fill, char mid, char right) {
        out << indent << left
            << string(width_num, fill) << mid
            << string(width_name, fill) << mid
            << string(width_type, fill) << mid
            << string(width_size, fill) << mid
            << string(width_offset, fill) << mid
            << string(width_init, fill) << mid
            << string(width_static, fill) << mid
            << string(width_nested, fill) << right << endl;
    };

    out << indent << "+" << string(total_width - 2, '-') << "+" << endl;
    out << indent << "| Symbol Table : " << setw(20) << left << this->name
        << " Parent : " << setw(20) << ((this->parent != NULL) ? this->parent->name : "NULL")
        << " Total Size : " << setw(10) << this->totalSize
        << setw(total_width - 54) << "|" << endl;

    drawLine('+', '-', '+', '+');

    out << indent << "| " << setw(width_num - 1) << left << "#"
        << "| " << setw(width_name - 1) << "Name"
        << "| " << setw(width_type - 1) << "Type"
        << "| " << setw(width_size - 1) << "Size"
        << "| " << setw(width_offset - 1) << "Offset"
        << "| " << setw(width_init - 1) << "Init Value"
        << "| " << setw(width_static - 1) << "Static"
        << "| " << setw(width_nested - 1) << "Nested" << "|" << endl;

    drawLine('+', '-', '+', '+');

    list<symbolTable *> tableList;
    int count = 1;
    for (auto &it : this->table)
    {
        string nestedName = (it.nestedTable != NULL) ? it.nestedTable->name : "NULL";
        if (nestedName.length() > width_nested - 1)
            nestedName = nestedName.substr(0, width_nested - 4) + "...";
        
        string initValueStr = it.initValue;
        if (initValueStr.length() > width_init - 1)
            initValueStr = initValueStr.substr(0, width_init - 4) + "...";

        out << indent << "| " << setw(width_num - 1) << left << count++
            << "| " << setw(width_name - 1) << it.name
            << "| " << setw(width_type - 1) << printType(it.type)
            << "| " << setw(width_size - 1) << it.size
            << "| " << setw(width_offset - 1) << it.offset
            << "| " << setw(width_init - 1) << initValueStr
            << "| " << setw(width_static - 1) << (it.isStatic ? "yes" : "no")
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

// Function to update offsets of symbols in the symbol table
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

// Function to convert boolean expression to integer expression
E *convBoolToInt(E *expr)
{
    if (expr->exprType == "bool")
    {
        expr->addr = symbolTable::gentemp(new typeSymbol("int"));
        backpatch(expr->trueList, nextinstr());
        emit("=", expr->addr->name, "true");
        emit("goto", convIntToStr(nextinstr() + 1));
        backpatch(expr->falseList, nextinstr());
        emit("=", expr->addr->name, "false");
    }
    return expr;
}

// Function to switch the given symbol table
void switchTable(symbolTable *newTable)
{
    currentSymbolTable = newTable;
}

// Function to print the all symbol table
void print_symbol_table(std::ostream &out)
{
    if (globalSymbolTable != NULL)
    {
        globalSymbolTable->print(out);
    }
}
