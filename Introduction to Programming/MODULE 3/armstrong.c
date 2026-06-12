#include<stdio.h>

int main(){

    int a;
    scanf("%d", &a);
    if(a == 0){
        printf("Armstrong");
        return 0;
    }

    int digits = 0;
    int temp = a;
    while(temp != 0)
    {   
        digits++;
        temp = temp / 10;
    }
    printf("digits: %d \n", digits);
    int sum = 0;
    temp = a;
    while(temp != 0){

        int pow = 1;
        int digit = temp % 10;
        for(int i = 1; i <= digits; i++){
            pow = pow * digit;
        }
        sum = sum + pow;
        temp = temp / 10;
    }

    if(sum == a)
    {
        printf("Armstrong\n");
    }
    else
    {
        printf("Not Armstrong\n");
    }

    return 0;
}