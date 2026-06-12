#include<stdio.h>


void print_non_zero(int arr[], int N)
{
    for(int i = 0; i < N; i++)
    {
        if(arr[i] == 0)
        {
            continue;
            
        }
        printf("%d ", arr[i]);
    }

}


void print_zero(int arr[], int N)
{
    for(int i = 0; i < N; i++)
    {
        if(arr[i] != 0)
        {
            continue;
            
        }
        printf("%d ", arr[i]);
    }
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
    print_non_zero(arr, N);
    print_zero(arr, N);
    return 0;
}