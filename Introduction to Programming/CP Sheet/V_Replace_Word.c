#include<stdio.h>
#include<string.h>

int main()
{
    char s[1000000+1];
    scanf("%s", s);
    int length = strlen(s);
    for(int i = 0; i < length; )
    {
        //if E is found look for four more characters avialable if EGYPT found
        if(s[i] == 'E' && i + 5 <= length)
        {
            if(s[i+1] == 'G' && s[i+2] == 'Y' && s[i+3] == 'P' && s[i+4] == 'T')
            {
                printf(" ");
                i += 5;
            }
            else
            {
                printf("%c", s[i]);
                i++;
            }   
        }
        else
        {
            printf("%c", s[i]);
            i++;
        }
        
        

    }
    

    
    
    return 0;
}