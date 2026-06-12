#include<stdio.h>

int main()
{
    int a;
    scanf("%d", &a);
    int first_digit;
    while(a != 0)
    {   first_digit = a % 10;
        a = a/10;
    }
    if(first_digit % 2 == 0){
        printf("EVEN");
    }
    else{
        printf("ODD");
    }
    return 0;
}