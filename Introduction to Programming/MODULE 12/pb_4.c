#include<stdio.h>
#include<string.h>

int main()
{
    int T;
    scanf("%d", &T);
    char s[10001];
    
    for(int i = 1; i <= T; i++)
    {
        scanf("%s", s);
        int length = strlen(s);
        int count_s = 0, count_c = 0, count_d = 0;
        for(int j = 0; j < length; j++)
        {
            if(s[j] >= 65 && s[j] <= 92)
            {
                count_c++;
            }
            else if(s[j] >= 97 && s[j] <= 122)
            {
                count_s++;
            }
            else if(s[j] >= 48 && s[j] <= 57)
            {
                count_d++;
            }
            
        }
        printf("%d %d %d\n", count_c, count_s, count_d);
    }
    return 0;
}