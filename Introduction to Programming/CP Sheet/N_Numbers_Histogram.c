#include<stdio.h>

int main()
{
    char s;
    scanf("%c", &s);
    int N;
    scanf("%d", &N);
    int arr[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &arr[i]);

    }

    for(int i = 0; i < N; i++)
    {
        for(int j = 0; j < arr[i]; j++)
        {
            printf("%c", s);
        }
        printf("\n");

    }
    
    return 0;
}