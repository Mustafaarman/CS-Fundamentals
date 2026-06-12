#include<bits/stdc++.h>
using namespace std;
class Cricketer
{   public:
	int jersey_no;
	string country;
};



int main()
{   Cricketer* dhoni = new Cricketer;
    dhoni->jersey_no = 12;
    dhoni->country = "India";
    Cricketer* kholi = new Cricketer;
    kholi->country = dhoni->country;
    kholi->jersey_no = dhoni->jersey_no;
    delete dhoni;
    cout << kholi->jersey_no << endl;

    return 0;
}