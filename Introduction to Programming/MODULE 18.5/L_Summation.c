#include<stdio.h>

long long int dosum(int a[], int n, int index)
{   
    if(index == n)
    {
        return 0;       
    }

    return a[index] + dosum(a, n, index+1);
}

int main()
{
    int N;
    scanf("%d", &N);
    int a[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    printf("%lld", dosum(a, N, 0));

    return 0;
}