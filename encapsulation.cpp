//Encapsulation is the process of wrapping data and functions into a single unit called class.
// It is one of the fundamental principles of object-oriented programming (OOP).
// Encapsulation helps to achieve data hiding, which means that the internal details of an object are hidden from the outside world and can only be accessed through a public interface.

#include <bits/stdc++.h>
using namespace std;

//Data Hiding
class Account{ // real world example of data hiding is bank account, you can't access the balance and password of the account directly, you can only access it through some public functions like deposit, withdraw, changePassword etc.
    private:
    double balance;
    string password; //data hiding, example of encapsulation
    public:
    string accountID;

};

//Constructor is a special function that is automatically called when an object of a class is created.
//It is used to initialize the objects of a class.
// A constructor has the same name as the class and does not have a return type, not even void.
// It can be parameterized or non-parameterized.
//Constructor ka kaam hota hai object ko memory allocate karna

class Teacher {
    private:
    double salary;
    public:
    string name;

    //non-parameterized constructor
    Teacher() {
        cout<<"This is a constructor"<<endl;
    }
    //parameterized constructor
    Teacher(string n, double s) {
        name = n;
        salary = s;
    }
};

//This keyword (It is a pointer that points to the current object of the class. It is used to access the members of the current object.)
class Professor{
    private:
    double salary;
    public:
    string name;

    Professor(string name, double salary) {
        this->name = name; //left side "name" is the attribute of the class and right side "name" is the parameter of the constructor
        this->salary = salary; //left side "salary" is the attribute of the class and right side "salary" is the parameter of the constructor
    }
    void getinfo() {
        cout<<"Name: "<<name<<endl;
        cout<<"Salary: "<<salary<<endl;
    }
};

class Student { //copy constructor is a special constructor that is used to create a new object as a copy of an existing object.
    public:
    string name;
    int age;

    Student(string name, int age) {
        this->name = name;
        this->age = age;
    }
};

//Destructor ka kaam hota hai object ko memory se free karna,
// jab object ka kaam khatam ho jata hai tab destructor automatically call ho jata hai
// Aur sari memory ko free kar deta hai jo object ke liye allocate ki gayi thi.
class Human { 
    public:
    string name;
    int age;

    Human(string name, int age) {
        this->name = "Eyoub";
        this->age = 26;
    }

    void getinfo() {
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
    }

    ~Human() { //destructor is a special function that is automatically called when an object of a class is destroyed. It is used to free the memory allocated to the object and perform any cleanup operations.
        cout<<"This is a destructor"<<endl; //To check if destructor automatically calls when the object is destoyed, run the code and see "This is a destructor" getting printed.
    }
};


int main() {
    Teacher t1; //constructor call 
    Teacher t2("John", 50000); //parameterized constructor call
    cout<<t2.name<<endl;

    Professor p1("rehan", 30000);
    p1.getinfo();

    Student s1("Alice",80000);
    Student s2(s1); //default copy constructor call, it will create a new object s2 with the same values as s1
    cout<<s2.name<<endl;

    Human h1("Eyoub", 26);
    h1.getinfo();
    return 0;
}