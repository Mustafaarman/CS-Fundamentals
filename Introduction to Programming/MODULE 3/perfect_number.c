#include<stdio.h>
#include<math.h>

int main(){
    int a;
    scanf("%d", &a);
    if(a <= 1)
    {
        printf("not a perfect number");
        return 0;      
    }

    int root = sqrt(a);
    
    int sum = 1;
    for(int i = 2; i <= root; i++){
        if(a % i == 0){
            if(a / i == i){
                sum = sum + i;
            }
            else{
                sum = sum + i + ( a / i);
            }
            
        }
    }
    if(sum == a){
        printf("perfect number");
    }
    else{
        printf("Not a perfect number");
    }
    return 0;
}