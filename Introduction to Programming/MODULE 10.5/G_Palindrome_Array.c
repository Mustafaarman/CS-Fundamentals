int main()
{
    int N;
    scanf("%d", &N);

    int myArray[N];
    int rArray[N];
    for(int i = 0; i<N; i++)
    {
        scanf("%d", &myArray[i]);

    }

    for(int i = 0, j = N-1; i < N; i++, j--)
    {

        rArray[i] =myArray[j];
    }
    for(int i = 0; i<N; i++)
    {
        if(myArray[i] != rArray[i])
        {
            printf("NO");
            return 0;
        }

    }
    printf("YES");

    
    return 0;
}