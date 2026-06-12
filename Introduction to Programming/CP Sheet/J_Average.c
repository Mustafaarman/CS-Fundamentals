#include<stdio.h>


double average(double* arr, int N)
{

    double sum = 0;
    for(int i = 0; i < N; i++)
    {
        sum += *(arr+i);
    }
    

    return sum / N;
}
int main()
{
    int N;
    scanf("%d", &N);
    double arr[N];
    for(int i = 0; i < N; i++)
    {
        scanf("%lf", &arr[i]);
    }
    printf("%.7lf", average(arr, N));
    return 0;
}