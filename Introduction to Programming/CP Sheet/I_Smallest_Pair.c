#include<stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    for(int k = 1; k <= T; k++)
    {
        int N;
        scanf("%d", &N);
        int arr[N];
        for(int p = 0; p < N; p++)
        {
            scanf("%d", &arr[p]);
        }

        int smallest = arr[0] + arr[1] + (2) - (1);
        for(int i = 0; i < N - 1; i++)
        {
            for(int j = i+1; j < N; j++ )
            
                if(arr[i] + arr[j] + (j+1) - (i+1) < smallest)
            {
                smallest = arr[i] + arr[j] + (j+1) - (i+1);
            }
            
            
        }
        printf("%d\n", smallest);



    }
    return 0;
}