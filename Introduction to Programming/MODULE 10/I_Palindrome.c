#include<stdio.h>
#include<string.h>

int main()
{
    char myString[1001];
    char rString[1001];
    scanf("%s", &myString);
    int length = strlen(myString);
    for(int i = 0, j = length-1; i < length; i++, j--)
    {
        rString[i] = myString[j];
        
    }
    rString[length] = '\0';
    if(strcmp(myString, rString) == 0){
        printf("YES");
    }
    else{
        printf("NO");
    }

    return 0;
}