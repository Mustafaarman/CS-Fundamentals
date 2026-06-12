#include<stdio.h>
#include<math.h>

int main()
{
    int N;
    scanf("%d", &N);
    int m[N][N];
    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<N; j++)
        {
            scanf("%d", &m[i][j]);
        }
    }
    int main_diagonal = 0;
    int sec_diagonal = 0;
    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<N; j++)
        {
            if(i == j)
            {
                main_diagonal += m[i][j];
            }
        }
    }

    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<N; j++)
        {
            if(i+j == N-1)
            {
                sec_diagonal += m[i][j];
            }
        }
    }

    int diff = abs(main_diagonal-sec_diagonal);
    printf("%d", diff);
    

    //printf("%d", m[3][3]);
    return 0;
}