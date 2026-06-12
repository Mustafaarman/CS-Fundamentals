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

Product* myfun(){
    Product* x = new Product("Laptop", 50, 2026);
    //Product bkash("Mobile", 34, 2026);
    //Product* x = &bkash;
    return x;
    

}

int main()
{   
    Product* y = myfun();
    cout << y->year << y->name << y->price;
    delete y;
    return 0;
}