#include<stdio.h>
#include<string.h>

int main()
{
    char string_1[21];
    char string_2[21];
    scanf("%s %s", &string_1, &string_2);
    if(strcmp(string_1, string_2) == -1)
    {
        printf("%s", &string_1);
    }
    else if(strcmp(string_1, string_2) == 1)
    {
        printf("%s", &string_2);
    }
    else if(strcmp(string_1, string_2) == 0)
    {
        printf("%s", string_1);
    }
    return 0;
}