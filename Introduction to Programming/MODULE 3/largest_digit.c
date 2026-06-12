#include<stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    if(a ==0){
        printf("0 0");
        return 0;
    }
    int large_digit = 0;
    int small_didgit = 9;
    while(a != 0){
        if( a % 10 > large_digit){
            large_digit = a % 10;
        }
        if( a % 10 < small_didgit){
            small_didgit = a % 10;
        }
        a = a / 10;


    }
    printf("large: %d, small: %d", large_digit, small_didgit);
}