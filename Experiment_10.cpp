#include <iostream>
using namespace std;

// Single Inheritance
class Person
{
protected:
    string name;
    int age;

public:
    Person(string n, int a)
    {
        name = n;
        age = a;
    }
};

class Student : public Person
{
    int rollNo;

public:
    Student(string n, int a, int r) : Person(n, a)
    {
        rollNo = r;
    }

    void display()
    {
        cout << "Student Details" << endl;
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
        cout << "Roll Number: " << rollNo << endl;
    }
};