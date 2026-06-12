#include<stdio.h>
#include<stdlib.h>


int main()
{
    char a;
    char b;
    scanf("%c %c", &a, &b);
    int c = atoi(a) + atoi(b);
    printf("%d", c);
    return 0;
}