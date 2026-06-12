#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myArray[N];
    for(int i = 0; i < N; i++){
        scanf("%d", &myArray[i]);
    }
    int index;
    scanf("%d", &index);
    for(int i = index + 1; i < N; i++)
    {
        myArray[i-1] = myArray[i];
    }

    N--;

    for(int i = 0; i < N; i++)
    {
        printf("%d ", myArray[i]);
    }
    return 0;
}