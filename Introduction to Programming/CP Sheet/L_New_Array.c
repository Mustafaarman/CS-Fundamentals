#include<stdio.h>


void new_array(int* a, int* b, int N)
{
    for(int i = 0; i < N; i++)
    {
        printf("%d ", *(b+i));
    }
    for(int i = 0; i < N; i++)
    {
        printf("%d ", *(a+i));
    }
}

int main()
{
    int N;
    scanf("%d", &N);
    int a[N], b[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &b[i]);
    }
    new_array(a, b, N);
    return 0;
}