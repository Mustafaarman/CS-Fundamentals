#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    char x = '#';
    int count = 1;
    int space = N - 1;

    for(int i = 1; i <= N-1; i++)
    {
        for(int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        space--;
        for(int j = 1; j <= count; j++)
        {
            printf("%c", x);
        }
        printf("\n");
        count += 2;
        if(x == '#'){
            x = '-';
        }
        else
        {
            x = '#';
        }
    }
    for(int i = 1; i <= count; i++)
    {
        printf("%c", x);
    }
    printf("\n");
    count -= 2;

    if(x == '#'){
            x = '-';
        }
        else
        {
            x = '#';
        }
        space = 1;

    for(int i = 1; i <= N-1; i++)
    {
        for(int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        space++;
        for(int j = 1; j <= count; j++)
        {
            printf("%c", x);
        }

        printf("\n");
        count -= 2;
        if(x == '#'){
            x = '-';
        }
        else
        {
            x = '#';
        }
    }

    return 0;
}