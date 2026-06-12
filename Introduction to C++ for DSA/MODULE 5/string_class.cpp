#include<bits/stdc++.h>
using namespace std;
int main()
{   
    // char name[50] = "Arman, Mustafa";
    // strcpy(name, "Mustafa Arman");
    // int length = strlen(name);
    // cout << length << endl;
    
    string name = "Mustafa";
    name = "Abdul ";
    name += "hakim";
    name.resize(20, '*');
    cout << name << endl;
    //cout << name.back() << endl;
    //cout << name.front() << endl;
    //cout << name.at(6) << endl;
    name.erase(9);
    name.push_back('x');
    cout << name << endl;
    //cout << name.back() << endl;
    name.replace(6, 4, "Rahim");
    cout << name << endl;

    
    return 0;
}