#include<bits/stdc++.h>
using namespace std;
int main()
{   string name = "Mustafa Arman";
    cout << *name.begin() << endl;
    cout << *(name.end()-1) << endl;
    for(auto it = name.begin(); it < name.end(); it++)
    {
        cout << *it << endl;
    }
    return 0;
}