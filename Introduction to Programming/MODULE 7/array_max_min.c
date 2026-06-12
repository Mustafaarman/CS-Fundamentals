#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);
    int myarray[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%d", &myarray[i]);
    }

    int max = myarray[0];
    int min = myarray[0];



    for(int i = 0; i < N; i++)
    {
        if(myarray[i] > max)
        {
            max = myarray[i];
        }
        if(myarray[i] < min)
        {
            min = myarray[i];
        }
    }
    printf("max is %d, min is %d", max, min);
    return 0;
}