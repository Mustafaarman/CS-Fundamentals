#include<stdio.h>

void recursion_print(int N, int i)
{  
    if(i > N)
    {
        return;
    }
    printf("I love Recursion\n");
    recursion_print(N, i+1);

    

}

int main()
{
    int N;
    scanf("%d", &N);
    recursion_print(N, 1);

    return 0;
}