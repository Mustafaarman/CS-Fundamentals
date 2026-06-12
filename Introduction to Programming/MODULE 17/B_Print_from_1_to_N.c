#include<stdio.h>

void count(int N, int i)
{   
    if(i > N)
    {
        return;
    }
    printf("%d\n", i);
    count(N, i+1);

}

int main()
{
    int N;
    scanf("%d", &N);
    count(N, 1);

    return 0;
}