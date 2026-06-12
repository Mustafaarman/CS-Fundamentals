#include<bits/stdc++.h>
using namespace std;

int* get_array(int n)
{
    int* a = new int[n];
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    return a;
}

int main()
{   int N;
    cin >> N;
    int* p = get_array(N);
    for(int i = 0; i < N; i++)
    {
        cout << p[i] << endl;
    }
    delete[] p;
    return 0;
}