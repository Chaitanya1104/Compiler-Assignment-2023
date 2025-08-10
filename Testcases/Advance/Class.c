// Base class
class Person {
private:
    string ssn; 
protected:
    int age;
public:
    string name;
    Person(string n, int a, string s) {
        name = n;
        age = a;
        ssn = s;
    }
    void displayPublic() {
        cout << "Name: " << name << endl;
    }
    void displayPrivate() {
        cout << "SSN: " << ssn << endl;
    }
};

// Derived class
class Student : public Person {
public:
    int rollNo;
    Student(string n, int a, string s, int r) : Person(n, a, s) {
        rollNo = r;
    }
    void displayProtected() {
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student s1("John", 20, "123-45-6789", 101);
    s1.displayPublic();
    cout << "Roll No: " << s1.rollNo << endl;
    s1.displayProtected();
    s1.displayPrivate();
    return 0;
}
