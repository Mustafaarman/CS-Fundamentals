#include<stdio.h>


int my_len(char arr[])
{
    int length = 0;
    for(int i = 0; arr[i] != '\0'; i++)
    {
        length++;
    }

    return length;

}

int main()
{
    char a[500];

    scanf("%s", a);
    printf("%d", my_len(a));

    return 0;
}