#include<stdio.h>
#include<math.h>

int main()
{
    int matrix[5][5];
    int r = 0, c = 0;
    for(int i=0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }

    for(int i=0; i < 5; i++)
    {
        for(int j = 0; j < 5; j++)
        {
            if(matrix[i][j] == 1)
            {
                r = i;
                c = j;
                //printf("%d %d", i, j);
            }   
        }
    }

    int r_diff = abs(2 - r);
    int c_diff = abs(2 -c);
    printf("%d", r_diff + c_diff);
    return 0;
}