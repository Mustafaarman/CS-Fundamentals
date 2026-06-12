#include<stdio.h>


int main()
{
    int N;
    scanf("%d", &N);
    int star = 1;
    int space = N -1;
    for(int i = 0; i < N; i++)
    {

        for(int j = 0; j < space; j++)
        {
            printf(" ");
        }
        space -= 1;
        
        for(int j = 0; j < star; j++)
        {
            printf("*");
        }
        printf("\n");
        star += 2;
    }

    star = star - 2;
    space = space + 1;


    for(int i = 0; i < N; i++)
    {

        for(int j = 0; j < space; j++)
        {
            printf(" ");
        }
        space += 1;
        
        for(int j = 0; j < star; j++)
        {
            printf("*");
        }
        printf("\n");
        star -= 2;
    }
    
    return 0;
}