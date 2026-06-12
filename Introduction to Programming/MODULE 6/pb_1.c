#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int even_nums = 0;
    for(int i = 1; i <= N; i++)
    {
        if(i % 2 == 0)
        {
            printf("%d\n", i);
            even_nums += 1;
        }
    }
    if(even_nums == 0){
        printf("%d", -1);
    }
    return 0;
}