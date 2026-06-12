#include<bits/stdc++.h>
using namespace std;

int main()
{
    string username = "admin";
    int pin = 6548;
    for(int i = 1; i <= 4; i++)
    {
        string input_user;
        int input_pin;
        cout << "enter username:";
        cin >> input_user;
        cout << "enter pin:";
        cin >> input_pin;
        if(input_pin == pin && input_user == username)
        {
            cout << "Successfully logged in";
            break;
        }
        else{
            cout << "Pin and username doesn't match.";
            4 - i > 0 ? cout << 4 - i << " attempt left" : cout << "BLOCKED";
    

        }
        cout << "\n\n";
    }
    return 0;
}