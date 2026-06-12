#include<stdio.h>
#include<math.h>

void sort_array(int b[], int n)
{
    for(int i = 0; i < n -1; i++)
    {
        for(int j = i +1; j < n; j++)
        {
            if(b[j] < b[i])
            {
                int temp = b[i];
                b[i] = b[j];
                b[j] = temp;

            }
        }
    }
}

void make_c_array(int a[], int b[], int c[], int n)
{
    for(int i = 0; i < n; i++)
    {
        c[i] = abs(a[i] - b[i]);
    }
}

int main()
{   
    int T;
    scanf("%d", &T);
    for(int i = 0; i < T; i++)
    {
        int N;
        scanf("%d", &N);
        int a[N];
        int b[N];
        int c[N];
        for(int i = 0; i < N; i++)
        {
            scanf("%d", &a[i]);
        }

        for(int i = 0; i < N; i++)
        {
            b[i] = a[i];
        }
        sort_array(b, N);
        make_c_array(a, b, c, N);
        for(int i = 0; i < N; i++)
        {
            printf("%d ", c[i]);
        }
        printf("\n");
    }
    return 0;
}