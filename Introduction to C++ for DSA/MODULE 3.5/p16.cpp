#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int marks;

    Student()
    {
        name = "";
        roll = 0;
        marks = 0;
    }

    Student(string name, int roll, int marks)
    {
        this->name = name;
        this->roll = roll;
        this->marks = marks;
    }

};

Student* input_students(int n)
{
    Student* all_students = new Student[n];
    for(int i = 0; i < n; i++)
    {
        string name;
        int roll, marks;
        cin >> name >> roll >> marks;
        all_students[i] = Student(name, roll, marks);
    }
    return all_students;  
}

Student find_topper(Student* all_students, int n)
{
    Student topper = all_students[0];
    for(int i = 1; i < n; i++)
    {
        if(all_students[i].marks > topper.marks)
        {
            topper = all_students[i];
        }
    }
    return topper;
}


int main()
{   int N;
    cin >> N;
    Student* my_students = input_students(N);
    Student topper = find_topper(my_students, N);
    cout << "Top Student:" << endl;
    cout << "Name: " << topper.name << endl;
    cout << "Roll: " << topper.roll << endl;
    cout << "Marks: " << topper.marks << endl;
    delete[] my_students;


    return 0;
}