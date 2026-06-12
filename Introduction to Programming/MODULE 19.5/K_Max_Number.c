#include<stdio.h>

int find_max(int a[], int n, int i, int max)

{
    if(i == n)
    {
        return max;
    }
    if(a[i] > max)
    {
        max = a[i];
    }
    return find_max(a, n, i+1, max);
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
    int max = find_max(a, N, 1, a[0]);
    printf("%d", max);
    return 0;
}