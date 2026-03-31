#include <iostream>
using namespace std;

// Base class
class Person
{
public:
    string name;
    int age;

    void getData()
    {
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter age: ";
        cin >> age;
        cin.ignore(); // clear buffer
    }

    void display()
    {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

// Derived class Student
class Student : public Person
{
public:
    int marks;

    void getStudentData()
    {
        getData();
        cout << "Enter marks: ";
        cin >> marks;
        cin.ignore();
    }

    void displayStudent()
    {
        display();
        cout << "Marks: " << marks << endl;
    }
};

// Derived class Teacher
class Teacher : public Person
{
public:
    string subject;

    void getTeacherData()
    {
        getData();
        cout << "Enter subject: ";
        getline(cin, subject);
    }

    void displayTeacher()
    {
        display();
        cout << "Subject: " << subject << endl;
    }
};

int main()
{
    Student s;
    Teacher t;

    cout << "Enter Student Details:\n";
    s.getStudentData();

    cout << "\nEnter Teacher Details:\n";
    t.getTeacherData();

    cout << "\nStudent Details:\n";
    s.displayStudent();

    cout << "\nTeacher Details:\n";
    t.displayTeacher();

    return 0;
}