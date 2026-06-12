#include<stdio.h>
#include<string.h>


int main()
{
    char string_1[1000];
    char string_2[1000];
    scanf("%s", string_1);
    scanf("%s", string_2);
    int length_1 = strlen(string_1);
    int length_2 = strlen(string_2);
    int length_3 = length_1 + length_2;
    
    printf("%d %d\n", length_1, length_2);
    char string_3[length_3+1];
    for(int i = 0; i < length_1; i++)
    {
        string_3[i] = string_1[i];
    }
    for(int i = 0; i < length_2; i++)
    {
        string_3[i+length_1] = string_2[i];
    }
    string_3[length_3] = '\0';
    printf("%s\n", string_3);
    char temp = string_1[0];

    string_1[0] = string_2[0];
    string_2[0] = temp;
    printf("%s %s", string_1, string_2);


    return 0;
}