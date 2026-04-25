//Abstraction is a concept that focuses on hiding the internal details of an object and exposing only the necessary features to the outside world. 
// In C++, abstraction can be achieved through the use of abstract classes and interfaces.

#include <bits/stdc++.h>
using namespace std;

class Shape { //Abstract class, it is a class that cannot be instantiated and is meant to be inherited by other classes. It can contain pure virtual functions, which are functions that have no implementation and must be overridden by the derived class.
    public:
    virtual void draw() = 0; //pure virtual function, it is a function that has no implementation and must be overridden by the derived class. It is used to achieve abstraction in C++.
};

class Circle : public Shape {
    public:
    void draw() {
        cout<<"Drawing a circle"<<endl;
    }
};

//Static keyword 
void fun1() {
    int x = 0;
    cout<<"x: "<<x<<endl;
    x++;
}
void fun2() {
    static int y = 0; //static variable, it is a variable that retains its value between function calls. It is initialized only once and is shared among all instances of the class.
    cout<<"y: "<<y<<endl;
    y++;
}
    
int main() {
    Circle c1;
    c1.draw();

    fun1(); //x=0
    fun1(); //x=0
    fun1(); //x=0
    fun2(); //y=0
    fun2(); //y=1
    fun2(); //y=2
    return 0;
}