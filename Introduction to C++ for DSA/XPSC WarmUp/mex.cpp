#include<bits/stdc++.h>
using namespace std;


int main()
{   
    int N;
    cin >> N;
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    int K;
    cin >> K;
    bool excluded = true;

    for(int i = 0; i < N; i++)
    {
        if(arr[i] == K)
        {
            excluded = false;
            break;
        }
    }
    if(excluded == false)
    {
        cout << -1;
        return 0;
    }
    
    int freq[1001] = {0};

    for(int i = 0; i < N; i++)
    {
            freq[arr[i]] = freq[arr[i]] + 1;
        
    }
    
    int missing = 0;
    for(int i = 0; i < K; i++)
    {   
        if(freq[i] == 0)
            {
                missing++;
            }
    }

    cout << missing;
    return 0;
}



