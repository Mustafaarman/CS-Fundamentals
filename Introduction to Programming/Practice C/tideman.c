#include<stdio.h>

int main()
{
    char a,b,c;
    scanf("%c %c %c", &a, &b, &c);
    int N;
    scanf("%d", &N);
    char votes[N][3];
    for(int i = 0; i < N; i++)
    {
        printf("%d", 1);
        scanf("%c", &votes[i][0]);
        printf("%d", 2);
        scanf("%c", &votes[i][1]);
        printf("%d", 3);
        scanf("%c", &votes[i][2]);

    }
    return 0;
}