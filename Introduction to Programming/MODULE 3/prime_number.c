#include<stdio.h>
#include<math.h>

int main(){
    int a;
    scanf("%d", &a);
    int root = sqrt(a);
    if(a == 1){
        printf("not prime number");
        return 0;
    }
    for(int i = 2; i <= root; i++){
        if(a%i==0){
            printf("not a prime number\n");
            return 0;
        }
    }
    printf("prime number\n");
    return 0;
}