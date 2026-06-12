#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int space = N - 1;
    for(int i = 1; i <= N; i++)
    {
        for(int i = 1; i<=space; i++)
        {
            printf(" ");
        }
        space--;
        for(int j = i; j >= 1; j--)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}