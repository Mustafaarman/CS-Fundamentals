#include<bits/stdc++.h>
using namespace std;
int main()
{   int t;
    cin >> t;
    for(int k = 0; k < t; k++)
    {
        string s, x;
        cin >> s >> x;
        int x_length = x.length();
        int s_length = s.length();
        for(int i = 0; i < s_length;)
        {   

            if(i+(x_length - 1) < s_length)
            {   
                bool found = true;
                if(s[i] == x[0])
                {
                    for(int j = 0; j < x_length; j++)
                    {
                        if(s[i + j] != x[j])
                        {   
                            found = false;
                            break;
                        }
                    }
                    if(found)
                    {
                        cout << '#';
                        i += x_length;
                    }
                    else
                    {
                        cout << s[i];
                        i++;
                    }
                }
                else
                {
                    cout << s[i];
                    i++;
                }
            
            
            }
            else
            {
                cout << s[i];
                i++;
            }

        
        }
    cout << endl;
    }
    
    return 0;
}