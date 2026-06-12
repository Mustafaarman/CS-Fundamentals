#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int a[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }
    int min = a[0];
    for(int i = 0; i < N; i++)
    {
        if(a[i] < min)
        {
            min = a[i];
        }
    }
    int count = 0;

    for(int i = 0; i < N; i++)
    {
        if(a[i] == min)
        {
            count++;
            //printf("%d\n", count);
        }
    }
    if(count % 2 == 0)
    {
        printf("Unlucky");
        //printf("%d", count);
    }
    else
    {
        printf("Lucky");
       // printf("%d", count);
    }
    
    
    return 0;
}