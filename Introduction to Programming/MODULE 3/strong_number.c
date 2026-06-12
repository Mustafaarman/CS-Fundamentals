#include<stdio.h>

int main(){

    int b;
    scanf("%d", &b);
    if(b == 0)
    {
        printf("not strong number");
        return 0;
    }
    int a = b;
    int sum = 0;
    while(a != 0){
        int digit = a % 10;
        a = a / 10;
        
        int factorial = 1;
        for(int i = 1; i <= digit; i++)
        {
            factorial = factorial * i;
        }
        sum = sum + factorial;
    }

    if(sum == b){
        printf("strong number");
    }
    else{
        printf("not strong number");
    }
    return 0;

}