#include<stdio.h>

int main()
{
    int N, M;
    scanf("%d %d", &N, &M);
    int myArray[N];
    int fArray[M];

    for(int i = 0; i < M; i++){
        fArray[i] = 0;
    }



    for(int i = 0; i< N; i++)
    {
        scanf("%d", &myArray[i]);
    }

    for(int i = 0; i< N; i++)
    {
       fArray[myArray[i]-1]++;
    }

    for(int i = 0; i < M; i++)
    {
        printf("%d\n", fArray[i]);
    }
    
    return 0;
}