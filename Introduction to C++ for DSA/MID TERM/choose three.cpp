#include<bits/stdc++.h>
using namespace std;
int main()
{   int T;
    cin >> T;
    for(int p = 0; p < T; p++)
    {
        int N, S;
    cin >> N >> S;
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    int is_ok = 0;
    for(int i = 0; i < N-2; i++)
    {
        for(int j = i + 1; j < N-1; j++)
        {
            for(int k = j + 1; k < N; k++)
            {
                //cout << arr[i] << arr[j] << arr[k] << endl;
                if(arr[i]+arr[j]+arr[k] == S)
                {
                    is_ok = 1;
                }
            }
        }
    }

    if(is_ok == 1)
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