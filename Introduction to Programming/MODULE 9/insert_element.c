#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myArray[N+1];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &myArray[i]);

    }
    int index, value;
    scanf("%d %d", &index, &value);

    for(int i = N; i >= index + 1; i--)
    {
        myArray[i] = myArray[i - 1];
    }

    myArray[index] = value;

    for(int i = 0; i <= N; i++)
    {
        printf("%d ", myArray[i]);

    }
    
    return 0;
}