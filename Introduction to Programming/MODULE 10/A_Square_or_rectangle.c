#include<stdio.h>

int main()
{
    int t_cases;
    scanf("%d", &t_cases);
    int widths[t_cases];
    int heights[t_cases];
    for(int i = 0; i < t_cases; i++)
    {
        scanf("%d %d", &widths[i], &heights[i]);
    }

    for(int i = 0; i < t_cases; i++)
    {
        if(widths[i] == heights[i])
        {
            printf("Square\n");
        }
        else{
            printf("Rectangle\n");
        }
    }



    return 0;
}