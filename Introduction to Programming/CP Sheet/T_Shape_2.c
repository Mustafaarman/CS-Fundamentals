#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int astric = 1;
    int space = N - 1;
    for(int i = 1; i <= N; i++)
    {
        
        for(int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        space--;
        for(int j = 1; j <= astric; j++)
        {
            printf("*");
        }
        printf("\n");
        astric = astric + 2;
        
    }
    return 0;
}