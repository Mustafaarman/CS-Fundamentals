#include<stdio.h>

void print_digits(int N)
{   if(N == 0)
    {
        return;
    }
    
    print_digits(N/10);
    printf("%d ", N % 10);
}

int main()
{
    int T;
    scanf("%d", &T);
    for(int i = 1; i <= T; i++)
    {
       int N;
       scanf("%d", &N);
       if(N == 0)
       {
            printf("%d", 0);
       }
       else
       {
            print_digits(N);
       }
       printf("\n");
    }
    
    return 0;
}