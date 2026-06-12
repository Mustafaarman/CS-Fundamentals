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
        if(myarray[i] %  2 == 0)
        {
            printf("%d ", myarray[i]);
        }
    }
    return 0;
}