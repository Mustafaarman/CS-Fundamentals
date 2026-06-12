#include<bits/stdc++.h>
using namespace std;
class Student
{
    public:
    string name;
    int roll;
    int marks;
};

bool compare(Student left, Student right)
{   if(left.marks == right.marks)
    {
        return left.roll < right.roll;
    }
    return left.marks > right.marks;
}


int main()
{   int n;
    cin >> n;
    Student arr[n];

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i].name >> arr[i].roll >> arr[i].marks;
    }

   // sort(arr, arr+n, compare);

    reverse(arr, arr+n);

    for(int i = 0; i < n; i++)
    {
        cout << arr[i].name <<" " << arr[i].roll <<" " <<arr[i].marks << endl;
    }


    return 0;
}