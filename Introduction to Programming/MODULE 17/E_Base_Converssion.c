#include<stdio.h>


void base(int N)
{   
    if(N == 0)
    {
        return;
    }
    base(N / 2);
    printf("%d", N % 2);

}

int main()
{
    int T;
    scanf("%d", &T);
    for(int i = 1; i <= T; i++)
    {
        int N;
        scanf("%d", &N);
        base(N);
        printf("\n");
    }
    

    return 0;
}