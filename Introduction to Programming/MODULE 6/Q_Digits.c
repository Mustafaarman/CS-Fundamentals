#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    for(int i = 0; i < N; i++)
    {   int a;
        scanf("%d", &a);
        if(a == 0){
            printf("0");
        }
        while(a != 0)
        {
            printf("%d ", a % 10);
            a /= 10;
        }
        printf("\n");
    }
    return 0;
}