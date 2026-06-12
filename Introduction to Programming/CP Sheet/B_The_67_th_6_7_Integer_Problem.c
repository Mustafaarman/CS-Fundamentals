#include<stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    
    for(int i = 0; i < T; i++)
    {
        int a[7];
        int all_sum[7];
        scanf("%d %d %d %d %d %d %d", &a[0], &a[1], &a[2], &a[3],&a[4], &a[5], &a[6]);
        for(int j = 0; j < 7; j++)
        {
            int sum = a[j];
            for(int k = 0; k < 7; k++)
            {   
                if(j == k)
                {
                    continue;
                }
                sum = sum + (a[k] * -1);
            }
            all_sum[j] = sum;

        }
        int min = all_sum[0];
        for(int m = 0; m < 7; m++)
        {
            if(all_sum[m] > min)
            {
                min = all_sum[m];
            }
        }
        printf("%d\n", min);
        //printf("%d %d %d %d %d %d %d\n", all_sum[0], all_sum[1], all_sum[2], all_sum[3],all_sum[4], all_sum[5], all_sum[6]);
    }
    return 0;
}