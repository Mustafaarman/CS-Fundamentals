#include<stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    int m1, m2, d;
    int d1;
    for(int i = 1; i <= T; i++)
    {
        scanf("%d %d %d", &m1, &m2, &d);
        d1 = ( m1 * d) / (m1 + m2);
        printf("%d\n", d - d1);

    }
    return 0;
}