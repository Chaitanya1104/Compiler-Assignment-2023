#include "code.h"
#include <iomanip>
using namespace std;

// Initialization for quad constructors with string arguments
quad::quad(string res, string arg1_, string operation, string arg2_) : result(res), arguement1(arg1_), opcode(operation), arguement2(arg2_), quadIndentation(0) {}

// Initialization for quad constructors with int arguments and convert int to string
quad::quad(string res, int arg1_, string operation, string arg2_) : result(res), opcode(operation), arguement2(arg2_), quadIndentation(0) { arguement1 = convIntToStr(arg1_); }

// Initialization for quad constructors with float argument and convert float to string
quad::quad(string res, float arg1_, string operation, string arg2_) : result(res), opcode(operation), arguement2(arg2_), quadIndentation(0) { arguement1 = convFloatToStr(arg1_); }

// Function to print a single quad representation
void quad::print(std::ostream &out) const
{
    if (opcode == "=") 
        out << result << " = " << arguement1;
    else if (opcode == "*=") 
        out << "*" << result << " = " << arguement1;
    else if (opcode == "[]=") 
        out << result << "[" << arguement1 << "]"  << " = " << arguement2;
    else if (opcode == "=[]") 
        out << result << " = " << arguement1 << "[" << arguement2 << "]";
    else if (opcode == "goto" || opcode == "param" || opcode == "return")
        out << opcode << " " << result;
    else if (opcode == "call"){ 
        if(result!="")
            out << result << " = " << "call " << arguement1 << ", " << arguement2;
        else 
            out << "call " << arguement1 << ", " << arguement2;
    }
    else if (opcode == "label") 
        out << result << ": ";
    else if (opcode == "+" || opcode == "-" || opcode == "*" || opcode == "/" || opcode == "%" || opcode == "^" || opcode == "|" || opcode == "&" || opcode == "<<" || opcode == ">>") 
        out << result << " = " << arguement1 << " " << opcode << " " << arguement2;
    else if (opcode == "==" || opcode == "!=" || opcode == "<" || opcode == ">" || opcode == "<=" || opcode == ">=") 
        out << "if " << arguement1 << " " << opcode << " " << arguement2 << " goto " << result;
    else if (opcode == "= &" || opcode == "= *" || opcode == "= -" || opcode == "= ~" || opcode == "= !") 
        out << result << " " << opcode << arguement1;
    else 
        out << "Unknown Operator";
}

// Function to print the entire quad list 
void quadList::print(std::ostream &out)
{
    string separator(75, '=');
    out << separator << endl;
    out << "    <<< Intermediate TAC Output >>>" << endl;
    out << separator << endl;
    int cnt = 0;
    for (vector<quad>::iterator it = this->array.begin(); it != this->array.end(); it++, cnt++) // Iterate through quads
    {
        out << left << setw(4) << cnt << ":    ";
        it->print(out);
        out << endl;
    }
    out << separator << endl;
    out << "         <<< End of TAC >>>" << endl;
    out << separator << endl;
}


void quad::print1(std::ostream &out) const
{
    if (opcode == "=") 
        out << result << " = " << arguement1;
    else if (opcode == "*=") 
        out << "*" << result << " = " << arguement1;
    else if (opcode == "[]=") 
        out << result << "[" << arguement1 << "]" << " = " << arguement2;
    else if (opcode == "=[]") 
        out << result << " = " << arguement1 << "[" << arguement2 << "]";
    else if (opcode == "goto" || opcode == "param" || opcode == "return"){
        out << opcode << " " << result;
        if(opcode=="goto"){
        }
    }
    else if (opcode == "call") 
        out << result << " = " << "call " << arguement1 << ", " << arguement2;
    else if (opcode == "label") 
        out << result << ": ";
    else if (opcode == "+" || opcode == "-" || opcode == "*" || opcode == "/" || opcode == "%" || opcode == "^" || opcode == "|" || opcode == "&" || opcode == "<<" || opcode == ">>") 
        out << result << " = " << arguement1 << " " << opcode << " " << arguement2;
    else if (opcode == "==" || opcode == "!=" || opcode == "<" || opcode == ">" || opcode == "<=" || opcode == ">=") 
       {out << "if " << arguement1 << " " << opcode << " " << arguement2 << " goto " << result;}
    else if (opcode == "= &" || opcode == "= *" || opcode == "= -" || opcode == "= ~" || opcode == "= !") 
        out << result << " " << opcode << arguement1;
    else 
        out << "Unknown Operator";
}

void quadList::print1(std::ostream &out)
{
    int cnt = 0;
    int prevIndentation = -2;
    string separator(75, '=');
    out << separator << endl;
    out << "    <<< Intermediate New TAC Output >>>" << endl;
    out << separator << endl;
    for (vector<quad>::iterator it = this->array.begin(); it != this->array.end(); it++, cnt++)
    {
        // Format line numbers consistently with enough space
        string lineNum = "[" + to_string(cnt) + "]";
        // Create indentation string based on the quad's quadIndentation value
        string indentStr(it->quadIndentation > 0 ? string(it->quadIndentation * 4, ' ') : "");
        if (it->opcode == "label")
        {
            // Labels get special formatting with blank line before for clarity
            out << endl;
            out << left << setw(6) << lineNum<<indentStr;
            it->print1(out);
            out << endl;
        }
        else
        {
            if(prevIndentation-1==it->quadIndentation){
                out<<endl;
            }
            out << left << setw(6) << lineNum<<indentStr;
            it->print1(out);
            out << endl;
            
        }
        prevIndentation = it->quadIndentation;   
    }   
    out << separator << endl;
    out << "         <<< End of New TAC >>>" << endl;
    out << separator << endl;
}

// Function to emit a new quad and add it to the quad list
void emit(string op, string result, string arguement1, string arguement2)
{
    quad *q = new quad(result, arguement1, op, arguement2);
    quadTable.array.push_back(*q);
}

// Overloaded emit function for int arguement1
void emit(string op, string result, int arguement1, string arguement2)
{
    quad *q = new quad(result, arguement1, op, arguement2);
    quadTable.array.push_back(*q);
}

// Overloaded emit function for float arguement1
void emit(string op, string result, float arguement1, string arguement2)
{
    quad *q = new quad(result, arguement1, op, arguement2);
    quadTable.array.push_back(*q);
}

// Function to get the next instruction index
int nextinstr()
{
    return quadTable.array.size();
}

// Function to create a new list with a single integer
list<int> makelist(int i)
{
    list<int> l(1, i);
    return l;
}

// Function to merge two lists of integers
list<int> merge(list<int> &list1, list<int> &list2)
{
    list1.merge(list2);
    return list1;
}

// Function to backpatch a list of quads with a given address
void backpatch(list<int> l, int address)
{
    string str = convIntToStr(address);
    for (list<int>::iterator it = l.begin(); it != l.end(); it++) 
    {
        quadTable.array[*it].result = str;
    }
}

// Function to convert integer to string
string convIntToStr(int i)
{
    return to_string(i);
}

// Function to convert float to string
string convFloatToStr(float f)
{
    return to_string(f);
}

// Function to convert integer expression to boolean expression
E *convIntToBool(E *expr)
{
    if (expr->exprType != "bool")
    {
        expr->falseList = makelist(nextinstr()); 
        emit("==", expr->addr->name, "0");       
        expr->trueList = makelist(nextinstr());  
        emit("goto", "");                        
    }
    return expr;
}
