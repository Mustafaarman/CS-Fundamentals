#include<iostream>
using namespace std;

int main()
{   
    int a;
    cin >> a;
    switch(a/10)
    {   
        case 10:
        case 9:
        case 8:
            cout << "A+";
            break;
        case 7:
            cout << "A";
            break;
        case 6:
            cout << "A-";
            break;
        case 5:
            cout << "B+";
            break;
        default:
            cout << "pass";
    }
    
    return 0;
}
