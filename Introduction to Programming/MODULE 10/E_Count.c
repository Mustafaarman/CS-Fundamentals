#include<stdio.h>
#include<string.h>

int main()
{
    char myString[1000001];
    scanf("%s", &myString);
    int length = strlen(myString);
    int sum = 0;
    for(int i = 0; i < length; i++)
    {
        sum += (int) myString[i] - 48;
    }
    printf("%d", sum);
    return 0;
}