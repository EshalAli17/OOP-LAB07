#include <iostream>
#include <vector>
using namespace std;

class Person {
protected:
    string name, id, address, phone, email;
public:
    Person(string n="", string i="", string a="", string p="", string e="")
        : name(n), id(i), address(a), phone(p), email(e) {}

    virtual void displayInfo() {
        cout << "Name: " << name << "\nID: " << id << "\nPhone: " << phone << endl;
    }
};

class Student : public Person {
    vector<string> courses;
    double gpa;
    int year;
public:
    Student(string n,string i,double g,int y) : Person(n,i), gpa(g), year(y) {}

    void displayInfo() override {
        Person::displayInfo();
        cout << "GPA: " << gpa << "\nEnrollment Year: " << year << endl;
    }
};

class Professor : public Person {
    string dept;
    vector<string> coursesTaught;
    double salary;
public:
    Professor(string n,string i,string d,double s) : Person(n,i), dept(d), salary(s) {}

    void displayInfo() override {
        Person::displayInfo();
        cout << "Department: " << dept << "\nSalary: " << salary << endl;
    }
};

class Staff : public Person {
    string dept, position;
    double salary;
public:
    Staff(string n,string i,string d,string pos,double s) : Person(n,i), dept(d), position(pos), salary(s) {}

    void displayInfo() override {
        Person::displayInfo();
        cout << "Department: " << dept << "\nPosition: " << position
             << "\nSalary: " << salary << endl;
    }
};

class Course {
    string id, name;
    int credits;
    string instructor;
public:
    Course(string i, string n, int c, string inst)
        : id(i), name(n), credits(c), instructor(inst) {}

    void registerStudent(string studentId) {
        cout << "Student " << studentId << " registered in " << name << endl;
    }
};
