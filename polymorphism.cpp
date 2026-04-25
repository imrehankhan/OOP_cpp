//Polymorphism is the abolity of objects to take on many forms or behave differently depending on the context in which they are used.
// It enables a single interface to represent different underlying forms (data types).
// Polymorphism can be achieved through function overloading, operator overloading, and inheritance (specifically through virtual functions).

//Compile Time Polymorphism - constructor overloading decides which constructor to call at compile time based on the number and type of arguments passed to the constructor.

#include <bits/stdc++.h>
using namespace std;

class Shape {
    public:
    Shape() {
        cout<<"Non-parameterized constructor"<<endl;
    }

    Shape(int a) {
        cout<<"Parameterized constructor"<<endl;
        cout<<a<<endl;
    }
};

//Compile Time polymorphism - Function Overloading is where multiple functions can have the same name but different parameters (number or type of parameters).
class Print {
    public:
    void show() {
        cout<<"No argument"<<endl;
    }

    void show(int a) {
        cout<<"Integer: "<<a<<endl;
    }

};

//Runtime Polymorphism - Function Overriding is where a derived class provides implementation of a function that is already defined in its base class.
// The function in the base class is declared as virtual, and the function in the derived class overrides it.
class Parent {
    public:
    void show() {
        cout<<"Parent or Base class"<<endl;
    }
};

class Child : public Parent {
    public:
    void show() {
        cout<<"Child or Derived class"<<endl;
    }
};

//Runtime Polymorphism - Virtual Functions are member functions in a base class that you can override in a derived class.
class Base {
    public:
    virtual void show() { //virtual function
        cout<<"Base class"<<endl;
    }
};

class Derived : public Base {
    public:
    void show() { //overriding the virtual function
        cout<<"Derived class"<<endl;
    }
};

int main() {
    Shape s; //This will call the non-parameterized constructor
    Shape s2(5); //This will call the parameterized constructor, this is called constructor overloading, it is a type of compile time polymorphism because the function to be called is determined at compile time based on the number and type of arguments passed to the constructor.

    Print p;
    p.show(); //This will call the show() function with no arguments
    p.show(10); //This will call the show(int a) function

    Child c1;
    c1.show(); //This will call the show() function of the Child class, this is called function overriding.

    Derived d1;
    d1.show(); //This will call the show() function of the Derived class.
    return 0;
}