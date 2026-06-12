#include<stdio.h>
#include<string.h>
#include <ctype.h>

int main()
{
    char s[1000000+1];
    scanf("%s", s);
    int length = strlen(s);
    int egypt[5] = {0};

    for(int i = 0; i < length; i++)
    {
        if(tolower(s[i]) == 'e')
        {
            egypt[0]++;

        }
        else if(tolower(s[i]) == 'g')
        {
            egypt[1]++;
        }
        else if(tolower(s[i]) == 'y')
        {
            egypt[2]++;
        }
        else if(tolower(s[i]) == 'p')
        {
            egypt[3]++;
        }
        else if(tolower(s[i]) == 't')
        {
            egypt[4]++;
        }
    }
    int count = egypt[0];
    for(int i = 0; i < 5; i++)
    {
        if(egypt[i] < count)
        {
            count = egypt[i];
        }
    }
    printf("%d", count);
    return 0;
}