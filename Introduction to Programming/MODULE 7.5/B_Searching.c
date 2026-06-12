#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myarray[N];
    for(int i = 0; i<N; i++)
    {
        scanf("%d", &myarray[i]);
    }

    int find;
    scanf("%d", &find);
    for(int i = 0; i < N; i++)
    {
        if(myarray[i] == find)
        {
            printf("%d", i);
            return 0;
        }
    }

    printf("%d", -1);
    return 0;
}