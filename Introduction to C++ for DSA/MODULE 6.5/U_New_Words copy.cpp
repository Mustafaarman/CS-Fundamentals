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
    {   int freq[5] = {0};
        for(char c: s)
        {
            if(tolower(c) == 'e')
            {
                freq[0]++;
            }
            if(tolower(c) == 'g')
            {
                freq[1]++;
            }
            if(tolower(c) == 'y')
            {
                freq[2]++;
            }
            if(tolower(c) == 'p')
            {
                freq[3]++;
            }
            if(tolower(c) == 't')
            {
                freq[4]++;
            }
           
        }
        cout << *min_element(freq, freq+5);
    }
    return 0;
}