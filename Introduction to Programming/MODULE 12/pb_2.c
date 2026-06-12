#include<stdio.h>
#include<string.h>

int main()
{
    char sarr[100001];
    scanf("%s", sarr);
    int length = strlen(sarr);
    int count_c = 0;
    for(int i = 0; i < length;i++)
    {
        if(sarr[i] != 'a' && sarr[i] != 'e' && sarr[i] != 'i' && sarr[i] != 'o' && sarr[i] != 'u')
        {
            count_c++;
        }
    }
    printf("%d", count_c);
    return 0;
}