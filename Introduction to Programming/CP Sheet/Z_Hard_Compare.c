#include<stdio.h>

int main()
{
    long long int a, b, c, d;
    scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
    long long int a_b = 1;
    long long int c_d = 1;
    for(int i = 0; i < b;i++)
    {
        a_b = a_b * a;
    }
    for(int i = 0; i < d;i++)
    {
        c_d = c_d * c;
    }
    if( a_b > c_d)
    {
        printf("YES");
    }
    else
    {
        printf("NO");
    }
    return 0;
}