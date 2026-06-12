#include<stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    for(int i = 0; i < T; i++)
    {
        int x, y;
        scanf("%d %d", &x, &y);
        int min = x;
        int max = y;
        if( x > y)
        {
            max = x;
            min = y;

        }
        else if(y > x)
        {
            max = y;
            min = x;
        }
        int sum = 0;
        for(int i = min+1; i < max; i++)
        {
            if(i % 2 != 0)
            {
                sum = sum + i;
            }
            
    
        }
        printf("%d\n", sum);
    }
    return 0;
}