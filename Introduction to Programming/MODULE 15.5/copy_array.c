#include<stdio.h>


void copy(int *src, int *dest, int n)
{

    for(int i = 0; i < n; i++)
    {
        *(dest+i) = *(src+i);
    }
}
int main()
{
    #include<stdio.h>

  int N;
    scanf("%d", &N);
    int a[N];
    int b[N];

    for(int i = 0; i < N; i++)
    {
        scanf("%d", (a+i));
    }

    for(int i = 0; i < N; i++)
    {
        scanf("%d", (b+i));
    }
    copy(a, b, N);
    for(int i = 0; i < N; i++)
    {
        printf("%d", b[i]);
    }


    return 0;
}