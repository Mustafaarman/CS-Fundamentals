#include<stdio.h>
#include<string.h>

int main()
{
    int N;
    scanf("%d", &N);
    char s[N+1];
    scanf("%s", &s);
    //char sorted[N+1];

    for(int j = 0; j < N; j++)
    {
        char small = s[0];
        int small_index = 0;
        int length = strlen(s);
        for(int i = 0; i < length; i++)
        {
            if(s[i] < small)
            {
                small = s[i];
                small_index = i;
            }
        }
        printf("%c", small);
        for(int i = small_index; i < length -1; i++)
        {
            s[i] = s[i + 1];
        }
        s[length -1] = '\0';
        length--;

        
    }
    


    return 0;
}