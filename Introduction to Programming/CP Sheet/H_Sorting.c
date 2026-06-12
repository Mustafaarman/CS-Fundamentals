#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);
    }
    int freq[201] = {0};

    for(int i = 0; i < N; i++)
    {
        freq[arr[i]+100]++;
    }

    for(int i = 0; i < 201; i++)
    {
        if(freq[i] > 0)
        {
            for(int j = 0; j < freq[i]; j++)
            {
                printf("%d ", i - 100);
            }
            
        }
    }

    return 0;
}