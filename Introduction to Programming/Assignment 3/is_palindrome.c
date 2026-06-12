#include<stdio.h>
#include<string.h>

is_palindrome(char* s)
{

    int length = strlen(s);
    for(int i = 0, j = length -1; i < j; i++, j--)
    {
        if(*(s+i) != *(s+j))
        {
            return 0;
        }
    }
    return 1;
}

int main()
{
    char s[1001];
    scanf("%s", s);

    if(is_palindrome(s) == 1)
    {
        printf("Palindrome");
    }
    else
    {
        printf("Not Palindrome");
    }

    return 0;
}