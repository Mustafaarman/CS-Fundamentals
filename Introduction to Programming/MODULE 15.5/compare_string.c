#include<stdio.h>
#include<string.h>


int compare(char *a, char *b)
{
    if(strlen(a) == strlen(b))
    {
        int length = strlen(a);
        for(int i = 0; i < length; i++)
        {
            if(a[i] != b[i])
            {
                return 1;
            }
        }
    }
    else
    {
        return 1;
    }
    return 0;
}

int main()
{
    char a[5];
    char b[100];

    fgets(a, 10, stdin);
    //fgets(b, 99, stdin);
    printf("%d index, value %d", 9, a[9]);

    //printf("%d", compare(a, b));



    return 0;
}