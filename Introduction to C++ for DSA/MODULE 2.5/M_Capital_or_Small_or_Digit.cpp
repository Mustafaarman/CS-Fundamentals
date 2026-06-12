#include<bits/stdc++.h>
using namespace std;
int main()
{   char c;
    cin >> c;
    if((int)c >= 65 && (int)c <= 91 || (int)c >= 97 && (int)c <= 123){
        cout << "ALPHA" << endl;
        if((int)c >= 65 && (int)c <= 91 )
        {
            cout << "IS CAPITAL" << endl;
        }
        else
        {
            cout << "IS SMALL" << endl;
        }
    }
    else{
        cout << "IS DIGIT" << endl;

    }
    return 0;
}