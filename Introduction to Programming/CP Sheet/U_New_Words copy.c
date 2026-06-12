#include<stdio.h>
#include<string.h>
#include <ctype.h>

int main()
{
    char s[1000000+1];
    scanf("%s", s);
    int length = strlen(s);
    int count = 0;
    if(length < 4)
    {
        printf("%d", 0);
    }
    else
    {
        for(int i = length, j = 0; i > 4; i--)
        {
            char e = s[j];
            char g = s[j+1];
            char y = s[j+2];
            char p = s[j+3];
            char t = s[j+4];
            if(e == 'E' && g == 'G' && y == 'Y' && p == 'P' && t == 'T')
            {
                printf(" ");
                j += 5;
            }
            else
            {
                printf("%c", s[j]);
                j++;
            }
            


        }
    }
    printf("%d", count);
    return 0;
}