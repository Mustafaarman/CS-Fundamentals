#include<bits/stdc++.h>
using namespace std;

int* dynam()
{
    //int a = 5;
    int* b = new int;
    *b = 6;
    return b;
}

int main()
{   
    int* x = dynam();
    cout << x << endl;
    cout << *x << endl;
    delete x;
    cout << x << endl;
    cout << *x ;

    return 0;
}

