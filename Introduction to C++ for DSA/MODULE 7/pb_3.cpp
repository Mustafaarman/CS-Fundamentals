#include<bits/stdc++.h>
using namespace std;
int main()
{   string sentence, target;
    getline(cin, sentence);
    cin >> target;
    stringstream myss(sentence);
    string word;
    int count = 0;
    while(myss >> word)
    {
        if(word == target){
            count++;
        }
    }
    
    cout << count;
    return 0;
}