#include<stdio.h>


void change_it(int arr[], int N)
{

    arr[N-1] = 100;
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

    change_it(arr, N);

    for(int i = 0; i < N; i++)
    {
        printf("%d ", arr[i]);
    }




    return 0;
}