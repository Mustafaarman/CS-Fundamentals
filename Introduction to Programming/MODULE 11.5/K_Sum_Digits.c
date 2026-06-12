#include<stdio.h>
#include<string.h>

int main()
{
    int N;
    scanf("%d", &N);
    char num[N+1];
    scanf("%s", num);
    int length = strlen(num);
    int sum = 0;
    for(int i = 0; i < length; i++)
    {
        sum = sum + (num[i] - '0');
    }
    printf("%d", sum);
    return 0;
}