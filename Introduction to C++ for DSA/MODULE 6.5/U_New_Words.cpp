#include<bits/stdc++.h>
using namespace std;
int main()
{   string s;
    cin >> s;
    int length = s.length();
    if(length < 5)
    {
        cout << 0;
    }
    else
    {   int count = 0;
        for(int i = 0; i <= length-5; i++)
        {
            if(tolower(s[i]) == 'e' &&
            tolower(s[i+1]) == 'g' &&
            tolower(s[i+2]) == 'y' &&
            tolower(s[i+3]) == 'p' &&
            tolower(s[i+4]) == 't')
            {
                count++;
            }
            
        }

        cout << count;
    }
    return 0;
}