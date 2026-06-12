#include<bits/stdc++.h>
using namespace std;
int main()
{   

    int n;
    cin >> n;
    int a[n];
    for(int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int count = 0;
    for(int i = 0; i < n-1; i++)
    {
        for(int j = i + 1; j < n; j++)
        {   
            if(a[i] % 2 == 0 && a[j] % 2 == 0)
            {

            }
            else if(a[i] % 2 != 0 && a[j] % 2 != 0)
            {

            }
            else
            {
                count ++;
            }
            //cout << "pair: " << a[i] << " " << a[j] << endl;
            

        }
    }
    cout << count;
    return 0;
}