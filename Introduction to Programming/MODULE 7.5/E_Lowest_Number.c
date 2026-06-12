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
    int min = myarray[0];
    int position = 0;
    for(int i = 0; i < N; i++)
    {
        if(myarray[i] < min){
            min = myarray[i];
            position = i;
        }
    }
    //printf("%d %d", min, 1);

    printf("%d %d", min, position+1);
    

}