#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int a[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &a[i]);
    }

    int freq[2001] = {0};
    for(int i = 0; i < N; i++)
    {
        freq[a[i]+1000]++;
    }

    int count = 0;

    for(int i = 0; i < 2001; i++)
    {
        if(freq[i] > 0)
        {
            count++;
        }
    }

    printf("%d", count);



    

    return 0;
}