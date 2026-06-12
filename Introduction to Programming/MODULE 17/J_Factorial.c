#include<stdio.h>

long long int fact(long long int N)
{   if(N == 0)
    {
        return 1;
    }
    return N * fact(N-1);

}

int main()
{
    int N;
    scanf("%d", &N);
    if(N == 0)
    {
        printf("%d", 1);
        return 0;
    }
    printf("%lld", fact((long long int)N));
    return 0;
}