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
    for(int i = 0; i<N; i++)
    {
        if(arr[i]<small)
        {
            small = arr[i];
        }
    }
    int count = 0;
    for(int i = 0; i<N; i++)
    {
        if(arr[i] == small)
        {
            count++;
        }
    }
    if(count % 2 == 0)
    {
        printf("Unlucky");
    }
    else
    {
        printf("Lucky");
    }
    
    return 0;
}