#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myarray[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &myarray[i]);
    }
    for(int i = 0; i < N; i++)
    {
        if(myarray[i] <= 10)
        {
            printf("A[%d] = %d\n", i, myarray[i]);
        }
    }
}