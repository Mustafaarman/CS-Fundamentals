#include<bits/stdc++.h>
using namespace std;
int main()
{   int a, b, c;
    cin >> a >> b >> c;
    int d = max(a, b);
    int e = max(d, c);
    int f = min(a, b);
    int g = min(f, c);
    cout << g << " " << e;
    return 0;
}