#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int T;
    cin >> T;
    for(int i = 0; i < T; i++)
    {
        int a, b;
        cin >> a >> b;
        while(a != 0 && b != 0)
        {
            int temp_a = a;
            int temp_b = b;
            a = b;
            b = temp_a % temp_b;
        }
        int gcd = max(a, b);
        //cout << gcd << endl;
        if(gcd == 1)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }

    }
    return 0;
}