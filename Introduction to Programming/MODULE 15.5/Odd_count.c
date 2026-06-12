#include<stdio.h>


int odd_count(int arr[], int N)

{

    int count = 0;
    for(int i = 0; i < N; i++)
    {
        if(arr[i] % 2 != 0)
        {
            count++;
        }
    }

    return count;
}

int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d ", &arr[i]);
    }

    printf("%d", odd_count(arr, N));


    return 0;
}