#include<stdio.h>

int main()
{

    int l1, l2, r1, r2;
    scanf("%d %d %d %d", &l1, &r1, &l2, &r2);

    if(r1 < l2)
    {
        printf("%d", -1);
        return 0;
    }
    if(r2 < l1)
    {
        printf("%d", -1);
        return 0;
    }
    if(l2 > l1)
    {
        printf("%d ", l2);
    }
    else
    {
        /* code */
        printf("%d ", l1);
    }
    if(r2 < r1)
    {
        printf("%d", r2);
    }
    else
    {
        /* code */
        printf("%d", r1);
    }

    
    return 0;
}