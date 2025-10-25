#include "code.h"
#include <iomanip>
using namespace std;

quad::quad(string res, string arg1_, string operation, string arg2_) : result(res), arguement1(arg1_), opcode(operation), arguement2(arg2_) {}

quad::quad(string res, int arg1_, string operation, string arg2_) : result(res), opcode(operation), arguement2(arg2_)
{
    arguement1 = convIntToStr(arg1_);
}

quad::quad(string res, float arg1_, string operation, string arg2_) : result(res), opcode(operation), arguement2(arg2_)
{
    arguement1 = convFloatToStr(arg1_);
}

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
    else if (opcode == "+" || opcode == "-" || opcode == "*" || opcode == "/" || opcode == "%" || opcode == "^" || opcode == "|" || opcode == "&" || opcode == "<<" || opcode == ">>") 
        out << result << " = " << arguement1 << " " << opcode << " " << arguement2;
    else if (opcode == "==" || opcode == "!=" || opcode == "<" || opcode == ">" || opcode == "<=" || opcode == ">=") 
        out << "if " << arguement1 << " " << opcode << " " << arguement2 << " goto " << result;
    else if (opcode == "= &" || opcode == "= *" || opcode == "= -" || opcode == "= ~" || opcode == "= !") 
        out << result << " " << opcode << arguement1;
    else 
        out << "Unknown Operator";
}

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

void emit(string op, string result, string arguement1, string arguement2)
{
    quad *q = new quad(result, arguement1, op, arguement2);
    quadTable.array.push_back(*q);
}

void emit(string op, string result, int arguement1, string arguement2)
{
    quad *q = new quad(result, arguement1, op, arguement2);
    quadTable.array.push_back(*q);
}

void emit(string op, string result, float arguement1, string arguement2)
{
    quad *q = new quad(result, arguement1, op, arguement2);
    quadTable.array.push_back(*q);
}
