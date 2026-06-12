#include<stdio.h>

int main(){

    printf("enter input for a:");
    int a, b;
    scanf("%d", &a);
    printf("enter input for b:");
    scanf("%d", &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("a is %d, b is %d", a, b);
    return 0;
}