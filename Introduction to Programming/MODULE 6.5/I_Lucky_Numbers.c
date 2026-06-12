#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int digit_r = N % 10;
    int digit_l = N  / 10;

    if( digit_l == 0 || digit_r == 0)
    {
        printf("YES");
        return 0;
    }

    if( digit_l % digit_r == 0 || digit_r % digit_l == 0)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}