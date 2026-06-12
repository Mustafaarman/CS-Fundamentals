#include<bits/stdc++.h>
using namespace std;
int main()
{   
    string s;
    getline(cin, s);
    stringstream ss(s);
    string word;
    string target = "Jessica";
    bool found = false;
    while(ss >> word)
    {
        if(word == target)
        {
            found = true;
            break;
        }
    }
    if(found)
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}