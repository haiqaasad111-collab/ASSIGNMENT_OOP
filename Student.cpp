#include "Student.h"

Student::Student() {
    name = "HaiqsAsad";
    age = 0;
    rollnumber = 0;
    gpa = 0.0;
    cout << "Student: " << name << endl;
}

Student::Student(string name, int age, int rollnumber, float gpa)
{
    name = name;
    age = age;
    rollnumber = rollnumber;
    gpa = gpa;
    cout << "Student: " << name << endl;
}
Student::~Student() {
    cout << "Student: " << name << endl;
}

void Student::setname(string name)
{
    name = name;
}
void Student::setage(int age)
{
    age = age;
}
void Student::setrollno(int rollnumber)
{
    rollnumber = rollnumber;
}
void Student::setgpa(float g)
{
    gpa = gpa;
}

string Student::getname()
{
    return name;
}
int Student::getage()
{
    return age;
}
int Student::getrollno()
{
    return rollnumber;
}
float Student::getgpa()
{
    return gpa;
}

void Student::displayinfo() {
    cout << "Name: " << name << endl;
    cout << " Age: " << age << endl;
    cout << " Roll No: " << rollnumber << endl;
    cout << "GPA: " << gpa << endl;
}

void Student::displaygrade() {
    char grade;
    if (gpa >= 3.5)
    {
        grade = 'A';
    }
    else if (gpa >= 3.0)
    {
        grade = 'B';
    }
    else if (gpa >= 2.0)
    {
        grade = 'C';
    }
    else if (gpa >= 1.0)
    {
        grade = 'D';
    }
    else
    {
        grade = 'F';
    }

    cout << "Student: " << name << "  Grade: " << grade << endl;
}