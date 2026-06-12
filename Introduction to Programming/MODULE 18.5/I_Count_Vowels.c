#include<stdio.h>
#include<string.h>


int count_vowels(char s[], int index, int length, int count)
{
    if(index == length)
    {
        return count;
    }
    if (s[index] == 'a' || s[index] == 'e' || s[index] == 'i' ||
    s[index] == 'o' || s[index] == 'u' ||
    s[index] == 'A' || s[index] == 'E' || s[index] == 'I' ||
    s[index] == 'O' || s[index] == 'U')
    {
        count++;
        //printf("%c\n", s[index]);
    }
    //printf("%c\n", s[index]);
    return count_vowels(s, index+1, length, count);
}


int main()
{
    char s[201];
    fgets(s, 200, stdin);
    int length = strlen(s);
    int count = count_vowels(s, 0, length, 0);
    printf("%d", count);


    return 0;
}