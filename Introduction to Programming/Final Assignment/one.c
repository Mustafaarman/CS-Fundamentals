#include<stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    long long int m, a, b, c;
    for(int i = 0; i < T; i++)
    {
        scanf("%lld %lld %lld %lld", &m, &a, &b, &c);
        long long int mul = (a * b) * c;
        //printf("%d", mul);
        if(m % mul == 0)
        {
            printf("%lld\n", m / mul);
        }
        else{
            printf("%d\n", -1);
        }

    }


    return 0;
}