#include<bits/stdc++.h>
using namespace std;
int main()
{   int a[5] = {45, 56, 8, 3, 1};
    //sort(a, a+5);
    sort(a, a + 5, greater<int>());
    for(int i = 0; i < 5; i++){
        cout << a[i] << " ";
    }
    return 0;
}