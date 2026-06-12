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
    int sorted_array[N];

    for(int i = 0; i < N; i++)
    {
        sorted_array[i] = arr[i];
    }
    sort(sorted_array, sorted_array+N);

    int median_index = N / 2;

    int median = sorted_array[median_index];
    int unsorted_median_index;

    for(int i = 0; i < N; i++)
    {
        if(arr[i] == median)
        {
            unsorted_median_index = i;
            break;
        }
    }


   // cout << median << endl;

    int swap_count = abs(median_index - unsorted_median_index);

    cout << swap_count;


    return 0;
}