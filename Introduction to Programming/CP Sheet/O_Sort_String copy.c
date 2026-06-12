#include<stdio.h>

int main()
{
    int N;
    scanf("%d\n", &N);
    int alp[26] = {0};
    for(int i = 0; i < N; i++)
    {
        char x;
        scanf("%c", &x);

        alp[x - 'a'] += 1;
    }

    for(int i = 0; i < 26; i++)
    {
        if(alp[i] > 0)
        {
            for(int j = 1; j <= alp[i]; j++)
            {
                printf("%c", i + 97);
            }
    
        }
    }

    return 0;
}