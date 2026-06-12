#include<bits/stdc++.h>
using namespace std;
int main()
{   int N, K;
    cin >> N >> K;
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    int max;
    bool found = false;
    for(int i = 0; i<N; i++)
    {
        if(arr[i] <= K)
        {
            max = arr[i];
            found = true;
            break;
        }
    }
    if(found == false)
    {
        cout << -1;
    }
    else
    {
        for(int i = 0; i < N; i++)
        {
            if(arr[i] <= K && arr[i] > max)
            {
                max = arr[i];
            } 
        }
        cout << max;
    }
    
    return 0;
}