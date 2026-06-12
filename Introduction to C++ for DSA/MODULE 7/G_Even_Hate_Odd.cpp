#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int t;
    cin >> t;
    for(int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int arr[n];
        int even_count = 0;
        for(int j = 0; j < n; j++)
        {
            cin >> arr[j];
            if(arr[j] % 2 == 0)
            {
                even_count++;
            }  
        }
        if(n % 2 != 0)
        {
            cout << -1 << endl;
            continue;
        }
        int target = n / 2;
        if(target == even_count)
        {
            cout << 0 << endl;
        }
        else
        {
            int half = n / 2;
            cout << abs(half - even_count) << endl;
        }
    }
    
    
    return 0;
}