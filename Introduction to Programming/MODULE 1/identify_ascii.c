#include<stdio.h>


int main()
{
    char my_input;
    scanf("%c", &my_input);
    if(my_input >= 48 && my_input <= 57)
    {
        printf("it is digit");
    }
    else if(my_input >= 65 && my_input <= 90)
    {
        printf("upper case");
    }
    else if(my_input >= 97 && my_input <= 122)
    {
        printf("lower case");
    }
    else
    {
        printf("something else");
    }
    return 0;
}