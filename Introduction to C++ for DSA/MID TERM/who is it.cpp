#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    int id;
    string name;
    char section;
    int marks;

};

int main()
{   int T;
    cin >> T;
    Student a;
    Student b;
    Student c;
    for(int i = 1; i <= T; i++)
    {
        cin >> a.id >> a.name >> a.section >> a.marks;
    cin >> b.id >> b.name >> b.section >> b.marks;
    cin >> c.id >> c.name >> c.section >> c.marks;

    Student max = a;

    if(b.marks > max.marks)
    {
        max = b;
    }
    else if(b.marks == max.marks)
    {
        if(b.id < max.id)
        {
            max = b;
        }
    }

    if(c.marks > max.marks)
    {
        max = c;
    }
    else if(c.marks == max.marks)
    {
        if(c.id < max.id)
        {
            max = c;
        }
    }

    cout << max.id << " " << max.name << " " << max.section << " " << max.marks << endl;
    }
    
    

    return 0;
}