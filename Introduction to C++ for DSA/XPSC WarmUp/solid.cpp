#include<bits/stdc++.h>
using namespace std;
int main()
{   int T, n;
    cin >> T;
    for(int i = 0; i < T; i++)
    {   
        cin >> n;
        int root = sqrt(n);
        bool solid = true;

        for(int i = 2; i <= root; i++)
        {
            if(n % i == 0)
            {
                solid = false;
                break;
            }

        }

        if (n <= 1)
        {
            solid = false;
        }

        if(solid)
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