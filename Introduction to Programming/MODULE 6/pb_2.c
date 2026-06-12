#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int a;
    int even = 0,odd = 0,positive = 0,negative = 0;
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a);
        if(a > 0)
        {
            positive += 1;
            if( a % 2 == 0 )
            {
            even += 1;
            }
            else
            {
            odd += 1;
            }
        }
        else if(a < 0)
        {
            negative += 1;

            if( -a % 2 == 0)
            {
            even += 1;
            }
            else
            {
            odd += 1;
            }
        }
        else{
            even += 1;

        }
        
    }
    printf("Even: %d\n", even);
    printf("Odd: %d\n", odd);
    printf("Positive: %d\n", positive);
    printf("Negative: %d", negative);
    return 0;
}