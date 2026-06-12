#include<bits/stdc++.h>
using namespace std;
int main()
{   
    int n;
    cin >> n;
    int* a = new int[n];
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int my_max = a[0];
    for(int i = 1; i < n; i++)
    {
        my_max = max(my_max, a[i]);
    }

    cout << my_max;
    delete[] a;
    

    return 0;
}