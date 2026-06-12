#include<stdio.h>


int main()
{
    int N;
    scanf("%d", &N);
    long long int fib[N];
    fib[0] = 0;
    fib[1] = 1;
    for(int i = 2; i < N; i++)
    {
        fib[i] = fib[i-1] + fib[i-2]; 
    }
    printf("%lld", fib[N-1]);

    return 0;
}