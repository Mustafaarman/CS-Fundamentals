#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i<N; i++)
    {
        scanf("%d", &arr[i]);
    }
    int small = arr[0];
    int s_index = 0;
    int big = arr[0];
    int b_index = 0;
    for(int i = 0; i<N; i++)
    {
        if(arr[i]<small)
        {
            small = arr[i];
            s_index = i;
        }
        if(arr[i]>big)
        {
            big = arr[i];
            b_index = i;
        }
    }
    arr[s_index] = big;
    arr[b_index] = small;
    for(int i = 0; i<N; i++)
    {
        printf("%d ", arr[i]);
    }
}