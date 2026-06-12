#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    if(N > 2)
    {
        if(N % 2 == 0)
        {
            printf("YES");
        }
        else
        {
            printf("NO");
        }
    }
    else
    {
        printf("NO");
    }
    return 0;
}