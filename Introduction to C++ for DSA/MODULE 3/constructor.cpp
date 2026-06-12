#include<bits/stdc++.h>
using namespace std;
class Section
{
    public:
    char name;
    int students;

    Section(char name, int students)
    {
        this->name = name;
        this->students = students;
    }
};

int main()
{   
    Section one('A', 50);
    cout << one.students;
    return 0;
}