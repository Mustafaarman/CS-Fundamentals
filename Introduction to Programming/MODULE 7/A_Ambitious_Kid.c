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
    for(int i = 0; i < N; i++)
    {
        
        if(myarray[i] < 0)
        {
            myarray[i] = -myarray[i];
            
        }

    }
    int min = myarray[0];
    for(int i = 0; i < N; i++)
    {   
        if(myarray[i] == 0)
        {
            min = 0;
            break;
        }
       if(myarray[i] < min)
       {
            min = myarray[i];
       } 
            
    }
    printf("%d", min);





    return 0;
}