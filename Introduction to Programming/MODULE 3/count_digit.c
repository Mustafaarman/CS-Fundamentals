#include<stdio.h>

int main(){

    int a;
    scanf("%d", &a);
    int digits = 0;
    if(a == 0){
        printf("%d", 1);
        return 0;
    }

    while(a != 0)
    {
        a = a / 10;
        digits++;
    }
    
    printf("digits: %d\n", digits);
    return 0;
}