#include<stdio.h>
#include<string.h>

int main()
{
    char my_string[1000001];
    fgets(my_string, 1000001, stdin);
    for(int i = 0; my_string[i] != '\\'; i++)
    {
        printf("%c", my_string[i]);
    }
    return 0;
}