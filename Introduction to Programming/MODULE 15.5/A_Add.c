#include<stdio.h>
#include<math.h>


int my_abs(int N)
{
    return abs(N);
}

int main()
{
    int N;
    scanf("%d", &N);

    printf("%d", abs(N));


    return 0;
}