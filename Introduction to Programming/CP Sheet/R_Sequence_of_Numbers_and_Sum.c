#include<stdio.h>

int main()
{
    while(1)
    {   int a, b;
        scanf("%d %d", &a, &b);
        if(a <= 0 || b <= 0)
        {
            return 0;
        }
        
        int min = a;
        int max = b;
        if( a > b)
        {
            max = a;
            min = b;

        }
        else if(b > a)
        {
            max = b;
            min = a;
        }
        int sum = 0;
        for(int i = min; i <= max; i++)
        {
            sum = sum + i;
            printf("%d ", i);
        }
        printf("sum =%d\n", sum);
        
    }
    return 0;
}