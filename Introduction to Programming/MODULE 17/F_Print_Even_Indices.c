#include<stdio.h>

void even_indices(int arr[], int N, int i)

{   
    if(i == N)
    {
        return;
    }
    even_indices(arr, N, i+1);
    if(i % 2 == 0)
    {
        printf("%d ", arr[i]);
    }
}

int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
    }
    even_indices(arr, N, 0);

    return 0;
}