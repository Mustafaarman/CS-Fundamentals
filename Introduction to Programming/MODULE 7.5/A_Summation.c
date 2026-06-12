#include<stdio.h>
#include<stdlib.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myarray[N];
    for(int i = 0; i < N;i++)
    {
        scanf("%d", &myarray[i]);

    }
    long long int sum = 0;
    for(int i = 0; i < N; i++)
    {
        sum = sum + myarray[i];
    }
    printf("%lld", llabs(sum));
    return 0;
}