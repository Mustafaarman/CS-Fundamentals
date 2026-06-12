#include<stdio.h>

void print_upper_tree(int n)
{
    int rows = ((n + 1) / 2) + 5;
    //printf("%d", rows);
    int space = rows - 1;
    int star = 1;

    for(int i = 1; i <= rows; i++)
    {   
        for(int j = 1; j <= space; j++)
        {
            printf(" ");
        }
        space--;
        for(int j = 1; j <= star; j++)
        {
            printf("*");
        }
        printf("\n");
        star += 2;
    }
}
void print_lower_tree(int n)
{
 for(int i = 0; i < 5; i++)
    {   
        for(int i = 0; i < 5; i++)
        {
            printf(" ");
        }
        for(int j = 0; j < n; j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
int main()
{
    int N;
    scanf("%d", &N);
    print_upper_tree(N);
    
    print_lower_tree(N);

    return 0;
}