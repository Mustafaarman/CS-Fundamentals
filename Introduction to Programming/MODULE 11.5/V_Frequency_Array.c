#include<stdio.h>

int main()
{
    int N, max;
    scanf("%d %d", &N, &max);
    int myArray[N];
    for(int i = 0; i< N; i++)
    {
        scanf("%d", &myArray[i]);
    }
    
    for(int i = 1; i <= max; i++)
    {
        int count = 0;
        for(int j = 0; j < N; j++)
        {
            if(i == myArray[j])
            {
                count++;
            }
            
        }
        printf("%d\n", count);
    }
    return 0;
}