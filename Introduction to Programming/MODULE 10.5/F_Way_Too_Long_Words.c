#include<stdio.h>
#include<string.h>

int main()
{
    int T;
    scanf("%d", &T);
    char myString[1001];
    for(int i = 1; i <= T; i++)
    {
        scanf("%s", &myString);
        int length = strlen(myString);
        if(strlen(myString) <= 10)
        {
            printf("%s\n", &myString);
        }
        else{
            printf("%c%d%c\n", myString[0], length-2 , myString[length-1]);
        }
    }

    return 0;
}