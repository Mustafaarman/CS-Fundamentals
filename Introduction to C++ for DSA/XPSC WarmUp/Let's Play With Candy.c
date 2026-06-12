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

    int missing = 0;

    if(arr[0] != 0)
    {   missing = 1;
        printf("%d", 0);
        return 0;
    }

    for(int i = 0; i<N-1; i++)
    {
        if(arr[i] == arr[i+1] || arr[i] + 1 == arr[i+1])
        {
        }
        else
        {   missing = 1;
            printf("%d", arr[i]+1);
            break;
        }
    }
    if(missing == 0)
    {   
        printf("%d", arr[N-1]+1);
    }
    
    return 0;
}