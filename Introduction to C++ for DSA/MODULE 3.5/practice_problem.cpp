#include<bits/stdc++.h>
using namespace std;
class Student
{   public:
	string name;
	int roll;
	char section;
	float math_marks;
	int cls;
    Student(string name, int roll, char section, float math_marks, int cls)
    {
        this->name = name;
        this->roll = roll;
        this->section = section;
        this->math_marks = math_marks;
        this->cls = cls;
    }
};


int main()
{   Student a("Arman", 72, 'A', 86.78, 12);
    Student b("Burhan", 43, 'B', 87.68, 12);
    Student c("Chowdury", 47, 'C', 95.8, 12);

    Student* highest = &a;

    if(b.math_marks > highest->math_marks)
    {
        highest = &b;
    }
    if(c.math_marks > highest->math_marks)
    {
        highest = &c;
    }
    cout << highest->name << endl;
    return 0;
}