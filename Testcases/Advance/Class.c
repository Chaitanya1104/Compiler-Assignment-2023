// Base class
class Geeks {
private:
    char* geekname;
public:

    void setName(char* name) { geekname = name; }
    void printname() { printf("Geekname is: %s", geekname); }
};

int main()
{
    class Geeks obj1;
    obj1.setName("Abhi");
    obj1.printname();
    return 0;
}




