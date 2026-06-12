#include<stdio.h>


void print_star(int n, int i)
{   if(i > n)
    {
        return;
    }
    printf("*");
    print_star(n, i+1);

}


void print_space(int n, int i)
{
    if(i > n)
    {
        return;
    }
    printf(" ");
    print_space(n, i+1);
}

void pattern(int n, int i, int star, int space)
{   
    if(i > n)
    {
        return;
    }
    print_space(space, 1);
    print_star(star, 1);
    printf("\n");
    pattern(n, i+1, star+2, space-1);
    
}

int main()
{
    int N;
    scanf("%d", &N);
    pattern(N, 1, 1, N-1);

    return 0;
}