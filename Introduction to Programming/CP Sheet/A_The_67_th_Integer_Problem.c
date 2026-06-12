#include<stdio.h>

int main()
{
    int T;
    scanf("%d", &T);
    int x;
    for(int i = 1; i <= T; i++)
    {
        scanf("%d", &x);
        if(x == 67){
            printf("%d\n", 67);
        }
        else if(x == -67)
        {
            printf("%d\n", -67);
        }
        else{
            printf("%d\n", x + 1);

        }

    }
    return 0;
}