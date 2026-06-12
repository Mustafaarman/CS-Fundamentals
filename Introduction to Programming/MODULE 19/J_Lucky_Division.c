#include<stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int lucky_numbers[14] = 
    {
    4, 7,
    44, 47, 74, 77,
    444, 447, 474, 477,
    744, 747, 774, 777
    };
    int a = 0;
    for(int i = 0; i < 14; i++)
    {
        if(n == lucky_numbers[i])
        {
            a = 1;
        }

    }

    if(a == 1)
    {
        printf("YES");
    }
    else
    {
        for(int i = 0; i < 14; i++)
        {
            if(n % lucky_numbers[i] == 0)
            {
                a = 1;
            }

        }
        if(a == 1)
        {
            printf("YES");
        }
        else
        {
            printf("NO");
        }
    }


    return 0;
}