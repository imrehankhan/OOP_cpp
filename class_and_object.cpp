// Source: https://usaco.guide/general/io
//A class is a blueprint for creating objects. It defines the properties (attributes) and behaviors (methods) that the objects created from the class will have.
// An object is an instance of a class, which means it is a specific realization of the class with actual values for its attributes.

#include <bits/stdc++.h>
using namespace std;

class Professor {

    private: //(private) is an Access modifier (default access modifier for class is private)
    double salary;
    public: //(public) is an Access modifier
    string name;
    string dept;
    string subject;

    void changeDept(string newDept) {
        dept = newDept;
    }

    void setSalary(double newSal) {
        salary = newSal;
    }

    double getSalary() {
        return salary;
    }

};

int main() {
	Professor p1;

    p1.name = "rehan";
    p1.dept = "cse";
    p1.subject = "math";

    cout<<p1.dept<<endl;
    p1.changeDept("mech");
    cout<<p1.dept<<endl;

    // cout<<p1.salary<<endl; //You can't access like this bcz salary attribute is in private
    p1.setSalary(30000); //But you can surely access it through these public functions
    cout<<p1.getSalary()<<endl;

    return 0;
}
