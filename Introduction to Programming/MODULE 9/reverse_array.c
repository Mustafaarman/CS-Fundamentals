#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myArray[N];
    for(int i = 0; i<N;i++)
    {
        scanf("%d", &myArray[i]);
    }

    for(int i = 0, j = N-1; i < j; i++, j--)
    {
        int temp = myArray[i];
        myArray[i] = myArray[j];
        myArray[j] = temp;
    }
    
    for(int i = 0; i<N;i++)
    {
        printf("%d ", myArray[i]);
    }

    
    return 0;
}