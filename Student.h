#include <string>
#include <iostream>
using namespace std;

class Student {
private:
	string name;
	int age;
	int rollnumber;
	float gpa;

public:
	Student();
	Student(string name, int age, int rollnumber, float gpa);
	~Student();
	void setname(string name);
	void setage(int age);
	void setrollno(int rollnumber);
	void setgpa(float gpa);

	string getname();
	int getage();
	int getrollno();
	float getgpa();
	void displayinfo();
	void displaygrade();
};