#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }
    int count = 0;
    while(1)
    {
        for(int i = 0; i < N; i++)
        {   
            if(arr[i] % 2 != 0)
            {
                printf("%d", count);
                return 0;
            }
            
            if(arr[i] % 2 == 0)
            {
                arr[i] = arr[i] / 2;
            }
            
            
        }
        count++;

    }
    
    return 0;
}