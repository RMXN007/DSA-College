#include <iostream>
using namespace std;
class shop
{
    int prod;
    int id[100];
    int price[100];
    int counter = 0;
    static int count;

public:
    void no_ofprod()
    {
        cout << "Enter no of products to be listed : " << endl;
        cin >> prod;
    }
    void getid()
    {
        cout << "Enter product id: " << endl;
        for (int i = 0; i < prod; i++)
        {
            cin >> id[i];
        }
    }
    void setprice()
    {
        for (int i = 0; i < prod; i++)
        {
            cout << "Enter price of product id " << id[i] << " and count " << count + 1 << endl;
            cin >> price[i];
            count++;
        }
    }
    void display_price()
    {
        for (int i = 0; i < prod; i++)
        {
            cout << "Price of product id " << id[i] << " and count " << count++ << " is " << price[i] << endl;
        }
    }
};

int shop ::count = 0;
int main()
{
    shop ash;
    ash.no_ofprod();
    ash.getid();
    ash.setprice();
    ash.display_price();

    shop ram;
    ram.no_ofprod();
    ram.getid();
    ram.setprice();
    ram.display_price();
}