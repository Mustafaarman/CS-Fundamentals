#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int a[N];

    for(int i=0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    if(N % 2 == 0)
    {
        for(int i= 0, j = N-1; i<j; i++,j--)
        {
            printf("%d ", a[i]);
             printf("%d ", a[j]);

        }
    }
    else
    {
        for(int i= 0, j = N-1; i<= j; i++,j--)
        {   if(i == j)
            {
                printf("%d ", a[i]);
            }
            else
            {
                printf("%d ", a[i]);
                printf("%d ", a[j]);
            }

        }
    }
    return 0;
}