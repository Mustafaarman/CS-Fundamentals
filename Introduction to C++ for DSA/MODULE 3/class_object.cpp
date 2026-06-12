#include<bits/stdc++.h>
using namespace std;
class Person
{
    public:
    string name;
    double weight;
    int id;

};


int main()
{   
    Person x;
    x.name = "Armany";
    x.id = 3;
    x.weight = 56.86;
    //cin >> x.name >> x.weight >> x.id;
    cout << x.name << x.id << endl;
    return 0;
}