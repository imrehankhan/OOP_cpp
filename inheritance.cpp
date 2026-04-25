//Inheritance is a fundamental concept in object-oriented programming (OOP) that allows a new class (called a derived class or child class) to inherit properties and behaviors from an existing class (called a base class or parent class).
// This promotes code reusability and establishes a natural hierarchical relationship between classes.
// In C++, inheritance is implemented using the `class` keyword, and the derived class can access the members of the base class depending on the access specifiers used (public, protected, private).

#include <bits/stdc++.h>
using namespace std;

class Teacher {
    public:
        string name;
        int age;

        Teacher() {
            name = "Rehan";
            age = 21;
        }
};

//When program is executed, base constructor is called first and then derived class constructor is called.
//In destructors, first derived class' destructor is called and then base class' destructor is called.
class Student : public Teacher {
    public:
        int rollno;

        Student() {
            rollno = 32;
        }

        void getInfo() {
            cout<<name<<endl;
            cout<<age<<endl;
            cout<<rollno<<endl;
        }
};

int main() {
    Student s1;
    s1.getInfo();
    return 0;
}

