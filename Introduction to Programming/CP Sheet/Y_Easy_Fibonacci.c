#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    if(N == 1)
    {
        printf("%d", 0);
        return 0;
    
    }
    else if(N == 2)
    {
        printf("%d %d", 0, 1);
        return 0;
    }
    printf("%d %d", 0, 1);
    int first = 0;
    int sec = 1;
    for(int i = 0; i < N-2; i++)

    {
        int sum = first + sec;
        printf(" %d", sum);
        first = sec;
        sec = sum;
    }
    return 0;
}