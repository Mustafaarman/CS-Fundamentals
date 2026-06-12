#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myarr[N];
    for(int i = 0; i < N;i++)
    {
        scanf("%d", &myarr[i]);

    }
    int count_2 = 0;
    int count_3 = 0;
    for(int i = 0; i < N; i++)
    {
        if(myarr[i] % 2 == 0 && myarr[i] % 3 == 0)
        {
            count_2++;
        }
        else if(myarr[i] % 2 == 0)
        {
            count_2++;
        }
        else if(myarr[i] % 3 == 0)
        {
            count_3++;
        }
        
    }
    printf("%d %d", count_2, count_3);
    return 0;
}