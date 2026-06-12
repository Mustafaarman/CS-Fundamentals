#include<stdio.h>

void count(int N, int i)
{   
    if(i > N)
    {
        return;
    }
    count(N, i+1);
    if(i == 1)
    {
        printf("%d", i);
    }
    else
    {
        printf("%d ", i);
    }
    

}

int main()
{
    int N;
    scanf("%d", &N);
    count(N, 1);

    return 0;
}