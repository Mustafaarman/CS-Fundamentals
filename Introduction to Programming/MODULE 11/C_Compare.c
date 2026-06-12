#include<stdio.h>

int main()
{
    char string_1[21];
    char string_2[21];
    scanf("%s %s", &string_1, &string_2);
    int i = 0;
    while(1)
    {   
        if(string_1[i] == '\0' && string_2[i] == '\0')
        {
            printf("%s", string_2);
            break;
        }
        else if(string_1[i] == '\0')
        {
            printf("%s", string_1);
            break;
        }
        else if(string_2[i] == '\0')
        {
            printf("%s", string_2);
            break;
        }
        
        else if(string_1[i] > string_2[i])
        {
            printf("%s", string_2);
            break;
        }
        else if(string_1[i] < string_2[i])
        {
            printf("%s", string_1);
            break;
        }
        else if(string_1[i] == string_2[i])
        {
            i++;
        }
        
        

    }

    return 0;
}