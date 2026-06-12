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
        name = "NA";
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

bool compare(Student a, Student b)
{
    if(a.marks > b.marks)
    {
        return true;
    }
    else if(b.marks > a.marks)
    {
        return false;
    }
    else
    {
        if(a.roll < b.roll)
        {
            return true;
        }
        else
        {
            return false;
        }
        
    }

}

void sort_students(Student* all_students, int n)
{
    sort(all_students, (all_students+n), compare);
    for(int i = 0; i < n; i++)
    {
        cout <<"Rank NO:" << i + 1 << " "
        <<all_students[i].name <<" "<<all_students[i].roll<<" "
        <<all_students[i].marks<<endl;
    }
    delete[] all_students;
}


int main()
{   int N;
    cin >> N;
    Student* my_students = input_students(N);
    sort_students(my_students, N);
    return 0;
}