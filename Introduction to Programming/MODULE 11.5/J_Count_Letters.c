#include<stdio.h>
#include<string.h>

int main()
{
    char myString[10000001];
    scanf("%s", myString);
    int letters[26] = {0};
    int length = strlen(myString);
    for(int i = 0; i < length; i++)
    {
        letters[myString[i] - 'a']++;
    }

    for(int i = 0; i < 26; i++)
    {
        printf("%c : %d\n", i + 'a', letters[i]);
    }
    return 0;
}