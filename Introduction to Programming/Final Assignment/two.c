#include<stdio.h>

int main()
{
    int N, M;
    scanf("%d %d", &N, &M);
    if(N != M)
    {
        printf("NO");
        return 0;
    }
    int m[N][M];
    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<N; j++)
        {
            scanf("%d", &m[i][j]);
        }
    }
    int is_p_diagonal = 1;
    int is_s_diagonal = 1;
    int is_all_zero = 1;
    int is_zadu = 1;
// check all values of primary diagonal equal to 1
    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<M; j++)
        {
            if(i == j)
            {
                if(m[i][j] != 1)
                {
                    is_p_diagonal = 0;
                }
               
            }
        }
    }
// check all values of secondary diagonal equal to 1
for(int i =0; i < N; i++)
{
    for(int j = 0; j<M; j++)
    {
        if(i+j == N-1)
        {
            if(m[i][j] != 1)
            {
                is_s_diagonal = 0;
                        
            }
               
        }
    }
}
//check all values except diagonal are zero

for(int i =0; i < N; i++)
{
    for(int j = 0; j<M; j++)
    {
        if(i != j && (i+j) != N-1)
        {
            if(m[i][j] != 0)
            {
                is_all_zero = 0;
                        
            }
               
        }
    }
}

if(is_p_diagonal == 1)
{
    if(is_s_diagonal == 1)
    {
        if(is_all_zero == 1)
        {
            printf("YES");
        }
        else
        {
            printf("NO");
        }
            
    }
    else
    {
        printf("NO");
    }
}
else
{
    printf("NO");
}
    //printf("%d", m[4][4]);
    return 0;
}