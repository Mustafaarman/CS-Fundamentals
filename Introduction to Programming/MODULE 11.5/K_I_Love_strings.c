#include<stdio.h>
#include<string.h>

int main()
{
    int N;
    scanf("%d", &N);
    char S[51];
    char T[51];
    for(int i = 0; i < N; i++)
    {
        scanf("%s %s", S, T);
        int s_length = strlen(S);
        int t_length = strlen(T);
        int big_length = 0;
        if(s_length >= t_length)
        {
            big_length = s_length;
        }
        else
        {
            big_length = t_length;
        }

        int i = 0;
    
        while(i < big_length)

        {   
            
            if(i < s_length){
                printf("%c", S[i]);
            }
            if(i < t_length){
                printf("%c", T[i]);
            }
            i++;
            
        }
        printf("\n");

    }
    return 0;
}