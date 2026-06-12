#include<stdio.h>

int count_length(char s[], int i)
{
    if(s[i] == '\0')
    {
        return 0;
    }
    return 1 + count_length(s, i+1);
}

int main()
{
    char s[100];
    scanf("%s", &s);
    printf("%d", count_length(s, 0));

    return 0;
}