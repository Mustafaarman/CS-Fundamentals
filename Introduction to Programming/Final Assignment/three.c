#include<stdio.h>

int main()
{
    int r, c;
    scanf("%d %d", &r, &c);
    int m[r][c];
    for(int i =0; i < r; i++)
    {
        for(int j = 0; j<c; j++)
        {
            scanf("%d", &m[i][j]);
        }
    }
// print last row
for(int i = 0; i < c; i++)
{
    printf("%d ", m[r-1][i]);
} 
printf("\n");   
// print last column
for(int i = 0; i < r; i++)
{
    printf("%d ", m[i][c-1]);
}
    return 0;
}