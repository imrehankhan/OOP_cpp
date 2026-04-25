//Multilevel inheritance is a type of inheritance where a class is derived from another derived class. In this type of inheritance, the derived class serves as a base class for another derived class.
// This creates a chain of inheritance where each derived class inherits properties and behaviors from its parent class.
#include <bits/stdc++.h>
using namespace std;

class Person {
    public:
        string name;
};

class Student : public Person {
    public:
         int rollno;
};

class GradStudent : public Student {
    public:
        string researchTopic;
};

int main() {
    GradStudent g1;
    g1.name = "Rehan";
    g1.researchTopic = "Artificial Intelligence";
    cout<<g1.name<<endl;
    cout<<g1.researchTopic<<endl;
    return 0;
}