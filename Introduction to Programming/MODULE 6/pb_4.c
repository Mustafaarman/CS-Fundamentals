#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int max = 0;
    for(int i = 0; i < N; i++)
    {
        int a;
        scanf("%d", &a);
        if ( a > max){
            max = a;
        }
    }
    printf("%d", max);
    return 0;
}