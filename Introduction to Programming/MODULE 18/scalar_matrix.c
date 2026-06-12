#include<stdio.h>
#include<math.h>

int main()
{
    int N;
    scanf("%d", &N);
    int m[N][N];
    //input all elements
    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<N; j++)
        {
            scanf("%d", &m[i][j]);
        }
    }
    int is_diagonal = 0;
    int is_p_diagonal = 1;
    int is_s_diagonal = 1;
    int is_scalar = 1;
    int is_unit = 1;
    // check primary diagonal
    for(int i =0; i < N; i++)
    {
        for(int j = 0; j<N; j++)
        {
            if(i != j)
            {
                if(m[i][j] != 0)
                {
                    is_p_diagonal = 0;
                }
               
            }
        }
    }
    //print whether primary diagonal or not
    if(is_p_diagonal == 1)
    {
        printf("primary diagonal\n");
        is_diagonal = 1;
        is_s_diagonal = 0;
    }
    // if not primary diagonal 
    else
    {   
        //check seconadry diagonal
        for(int i =0; i < N; i++)
        {
            for(int j = 0; j<N; j++)
            {
                if(i+j != N-1)
                {
                    if(m[i][j] != 0)
                    {
                        is_s_diagonal = 0;
                        //printf("changed for r:%d c:%d value: %d\n", i, j, m[i][j]);
                    }
               
                }
            }
        }
        //print whether secondary diagonal or not
        if(is_s_diagonal == 1)
        {
            printf("secondary diagonal\n");
            is_diagonal = 1;
        }
        else
        {
            printf("Not diagonal\n");
        }
    }
    // if diagonal, check for scalar
    if(is_diagonal == 1)
    {   
        //check scalar for primary diagonal
        if(is_p_diagonal == 1)
        {
            int first_element = m[0][0];
            for(int i =0; i < N; i++)
            {
                for(int j = 0; j<N; j++)
                {
                    if(i = j)
                    {   
                        if(m[i][j] != first_element)
                            {
                                is_scalar = 0;
                            }
               
                    }
                }
            }
        }
        //check scalar for secondary diagonal
        else if(is_s_diagonal == 1)
        {
            int first_element = m[0][N-1];
            for(int i =0; i < N; i++)
            {
                for(int j = 0; j<N; j++)
                {
                    if(i+j == N-1)
                    {   
                        if(m[i][j] != first_element)
                            {
                                is_scalar = 0;
                            }
               
                    }
                }
            }
        }
        //print whether scalar matrix or not
        if(is_scalar == 1)
        {
            printf("scalar\n");
        }
        else
        {
            printf("not scalar\n");
        }
    }
    //check for unit matrix
    if(is_scalar == 1)
    {
        //check unit matrix for primary diagonal
        if(is_p_diagonal == 1)
        {
            for(int i =0; i < N; i++)
            {
                for(int j = 0; j<N; j++)
                {
                    if(i == j)
                    {
                        if(m[i][j] != 1)
                        {
                            is_unit = 0;
                        }
               
                    }
                }
            }
        }
        //check unit matrix for secondary diagonal
        else if(is_s_diagonal == 1)
        {
            for(int i =0; i < N; i++)
            {
                for(int j = 0; j<N; j++)
                {
                    if(i+j == N-1)
                    {
                        if(m[i][j] != 1)
                        {
                            is_unit = 0;
                        }
               
                    }
                }
            }

        }
        //print whether unit matrix or not
        if(is_unit == 1)
        {
            printf("unit matrix\n");
        }
        else
        {
            printf("not unit matrix\n");
        }
    }
    
    return 0;
}