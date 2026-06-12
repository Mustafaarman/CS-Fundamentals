#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myarray[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &myarray[i]);
    }

    int odd_count = 0;

    for(int i = 0; i < N; i++)
    {
        if(myarray[i] %  2 != 0)
        {
            odd_count += 1;
        }
    }
    printf("%d", odd_count);
    return 0;
}