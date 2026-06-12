#include<stdio.h>

int main()
{
    int pass = 1999;
    int my_input;

    do
    {
        scanf("%d", &my_input);
        if(my_input == pass)
        {
            printf("Correct\n");
        }
        else
        {
            printf("Wrong\n");
        }
    }
    while(my_input != pass);
    return 0;
}