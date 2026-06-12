#include<stdio.h>

int main()
{
    int a, b;
    scanf("%d %d", &a, &b);
    char s[a+b+2];
    scanf("%s", s);
    if(s[a] == '-')
    {
        for(int i = 0; i < a + b + 1; i++)
        {
            if(i == a)
            {
                continue;
            }
            if(s[i] < '0' || s[i] > '9')
            {
                printf("No");
                return 0;
            }

            
        }
        printf("Yes");
    }
    else
    {
        printf("No");
    }

    return 0;
}