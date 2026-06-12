#include<stdio.h>


void sort(int a[], int n)
{
    for(int i = 0; i < n-1; i++)
    {
        for(int j = i+1; j < n; j++)
        {
            if(a[j] > a[i])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

int main()
{
    int n, k;
    scanf("%d %d", &n, &k);
    int a[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    sort(a, n);
    long long int sum = 0;
    for(int i = 0; i < k; i++)
    {   if(a[i] > 0)
        {
            sum += a[i];
        }
        
    }

    printf("%lld", sum);



    // for(int i = 0; i < n; i++)
    // {
    //     printf("%d ", a[i]);
    // }
    return 0;
}