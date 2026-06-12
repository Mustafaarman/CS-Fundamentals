#include<stdio.h>
#include<string.h>
#include<math.h>

int main()
{
    char s[101];
    scanf("%s", s);
    int length = strlen(s);
    int is_palindrome = 1;
    if(length % 2 == 1)
    {
        int middle = ceil(length / 2);
        if(s[middle] == '?')
        {
            s[middle] = 'a';
        }
    }

    for(int i = 0, j = length -1; i < j; i++, j--)
    {
         if(s[i] == '?' && s[j] == '?')
         {
            s[i] = 'a';
            s[j] = 'a';
         }
         else if(s[i] == '?')
         {
            s[i] = s[j];
         }
         else if(s[j] == '?')
         {
            s[j] = s[i];
         }
         
    }


    for(int i = 0, j = length -1; i < j; i++, j--)
    {
         if(s[i] != s[j])
         {
            is_palindrome = 0;
         }
         
    }

    if(is_palindrome == 1)
    {
        printf("%s", s);
    }
    else{
        printf("%d", -1);
    }

    
    return 0;
}
