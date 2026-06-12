#include<bits/stdc++.h>
using namespace std;
class Product{
    public:
    string name;
    float price;
    int year;
    Product(string name, float price, int year)
    {
        this->name = name;
        this->price = price;
        this->year = year;
    }
};

Product myfun(){
    Product x("Laptop", 50, 2026);
    return x;

}

int main()
{   
    Product y = myfun();
    cout << y.year;
    return 0;
}