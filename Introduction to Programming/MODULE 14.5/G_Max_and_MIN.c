#include<stdio.h>




int max(int arr[], int N)
{
    int big = arr[0];
    for(int i = 1; i < N; i++)
    {
        if(arr[i] >= big)
        {
            big = arr[i];
        }
    }

    return big;
}

int min(int arr[], int N)
{
    int small = arr[0];
    for(int i = 1; i < N; i++)
    {
        if(arr[i] <= small)
        {
            small = arr[i];
        }
    }

    return small;
}


int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("%d %d", min(arr, N), max(arr, N));
    
    return 0;
}