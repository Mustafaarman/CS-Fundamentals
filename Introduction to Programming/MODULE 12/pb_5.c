#include<stdio.h>
#include<string.h>

int main()
{
    char s[10000+1];
    scanf("%s", s);
    int length = strlen(s);
    int alp[26] = {0};
    for(int i = 0; i < length; i++)
    {
        alp[s[i] - 97]++;
    }

    for(int i = 0; i < 26; i++)
    {
        if(alp[i] > 0)
        {
            printf("%c - %d\n", i + 97, alp[i]);
        }
    }

    return 0;
}