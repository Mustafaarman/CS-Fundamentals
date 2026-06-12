#include<stdio.h>
#include<string.h>

int main()
{
    char myString[100001];
    fgets(myString, 100001, stdin);
    int length = strlen(myString);

    for(int i = 0; i < length; i++)
    {
        if(myString[i] == ',')
        {
            myString[i] = ' ';
        }
        if(myString[i] >= 'a' && myString[i] <= 'z')
        {
            myString[i] = myString[i] - 32;
        }
        else if(myString[i] >= 'A' && myString[i] <= 'Z')
        {
            myString[i] = myString[i] + 32;
        }
    }
    printf("%s", myString);
    return 0;
}