#include<stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    int total_lucky = 0;
    for(int i = a; i <= b; i++)
    {
        int x = i;
        int lucky = 1;
        while(x != 0)
        {
            int digit = x % 10;
            if(digit != 4 && digit != 7)
            {   
                lucky = 0;
                break;
            }
            x = x / 10;

        }
        if(lucky == 1)
        {   
            total_lucky++;
            printf("%d ", i);
        }
        
    }
    if(total_lucky == 0)
        {
            printf("%d", -1);
        }
    return 0;
}