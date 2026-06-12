#include<stdio.h>
int main(){
    int N;
    scanf("%d", &N);
    int factorial = 1;
    for(int i = 1; i <= N; i++){
        factorial = factorial * i;
    }
    printf("%d", factorial);
    return 0;
}