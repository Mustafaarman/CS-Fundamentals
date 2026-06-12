#include<bits/stdc++.h>
using namespace std;

int* sort_it(int a[], int n)
{
    int* arr = new int[n];
    arr = a;
    sort(arr, arr+n, greater<int>());
    return arr;

}

int main()
{   
    int N;
    cin >> N;
    int a[N];
    for(int i = 0; i < N; i++)
    {
        cin >> a[i];
    }
    int* my_array = sort_it(a, N);

    for(int i = 0; i < N; i++)
    {
        cout << my_array[i] << " ";
    }
    //delete[] my_array;

    return 0;
}