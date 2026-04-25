//Multiple inheritance is a feature of object-oriented programming languages in which a class can inherit properties and behaviors from more than one base class.
// This allows for greater flexibility and code reuse, as a derived class can combine the functionalities of multiple base classes. However, it can also lead to complexities such as the "diamond problem," where a derived class inherits from two base classes that both inherit from a common ancestor, potentially causing ambiguity in method resolution.
#include <bits/stdc++.h>
using namespace std;

class Person {
    public:
        string name;
};

class Student {
    public:
         int rollno;
};

class TA : public Student, public Person { //TA class is inheriting from both Student and Person class, this is called multiple inheritance
    public:
        
};

int main() {
    TA ta1;
    ta1.name = "Rehan";
    ta1.rollno = 123;
    cout<<ta1.name<<endl;
    cout<<ta1.rollno<<endl;
    return 0;
}