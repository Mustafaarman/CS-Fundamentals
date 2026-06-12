#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int st = 1;
    for(int i = 0; i < N; i++)
    {
       printf("%d %d %d PUM\n", st, st+1 , st+2);
       st = st + 4;
    }
    return 0;
}