#include<bits/stdc++.h>
using namespace std;



int main()
{   int candiates;
    int voters;
    cout << "candiates: ";
    cin >> candiates;
    string candiates_name[candiates];
    for(int i = 0; i < candiates; i++)
    {   cout << i + 1 << ":" << endl;
        cin >> candiates_name[i];
    }
    cout << "voters: ";
    cin >> voters;
    string votes[voters][candiates];
    for(int i = 0; i < voters; i++)
    {
        cout << "Ballot No:" << i + 1 << endl;
        for(int j = 0; j < candiates; j++)
        {
            cout << "Rank " << j + 1 << ":" << endl;
            cin >> votes[i][j];
        }
    }

    
    return 0;
}