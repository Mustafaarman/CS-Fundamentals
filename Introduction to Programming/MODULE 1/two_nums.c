#include<stdio.h>

int main(){
    printf("enter num one:");
    int a,b;
    scanf("%d", &a);
    printf("enter num two:");
    scanf("%d", &b);
    int sum, product, difference;
    float divsion;
    sum = a + b;
    product = a * b;
    difference = a - b;
    divsion =  a / b;
    printf("sum is %d, difference is %d, product is %d, division is %.3f", sum, difference, product, divsion);

    return 0;
}