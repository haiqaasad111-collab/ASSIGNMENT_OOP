main.cpp

#include "Student.h"

int main() {
    Student s1;
    s1.setname("Ayesha");
    s1.setage(20);
    s1.setrollno(101);
    s1.setgpa(3.8);
    s1.displayinfo();
    s1.displaygrade();

    cout << endl;

    Student s2("Sara", 22, 102, 3.2);
    s2.displayinfo();
    s2.displaygrade();

    cout << endl;

    Student s3("Khadija", 19, 103, 2.5);
    s3.displayinfo();
    s3.displaygrade();

    return 0;
}