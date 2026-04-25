//Hierarchical inheritance is a type of inheritance where multiple derived classes inherit from a single base class.
// In this type of inheritance, the base class serves as a common parent for all the derived classes.
#include <bits/stdc++.h>
using namespace std;

class Person {
    public:
        string name;
        string rollno;
};

class Student : public Person {
    public:
         
};

class Student2 : Person {
    public:
        
};

int main() {
    Student s1;
    s1.name = "Rehan";
    Student s2;
    s2.rollno = 123;
    cout<<s1.name<<endl;
    cout<<s2.rollno<<endl;

    return 0;
}

//There is one more type of inheritance called as Hybrid inheritance, it is a combination of multiple and multilevel inheritance. It is not supported in C++ but it can be achieved through virtual inheritance.