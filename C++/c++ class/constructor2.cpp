#include <iostream>
using namespace std;

class bankdeposite
{
    int principal;
    int year;
    float intrestrate;
    float returnvalue;

public:
    void calculation();
    bankdeposite(int p, int y, float r)
    {
        principal = p;
        year = y;
        float intrestrate = r;
        returnvalue = principal;
        for (int i = 0; i < year; i++)
        {
            // returnvalue = returnvalue * (1 + intrestrate);
            returnvalue=returnvalue +(returnvalue*intrestrate);
        }
        cout << "Return value is: " << returnvalue << endl;
    }
    
    bankdeposite(int p, int y, int R)
    {
        principal = p;
        year = y;
        intrestrate = (float(R) / 100);
        returnvalue = principal;
        for (int i = 0; i < year; i++)
        {
            returnvalue = returnvalue * (1 + intrestrate);
        }
        cout << "Return value is: " << returnvalue << endl;
    }
    void display()
    {
        cout << "Return value is: " << returnvalue << endl;
    }
};
void bankdeposite ::calculation()
{
    returnvalue = principal;
    for (int i = 0; i < year; i++)
    {
        returnvalue = returnvalue * (1 + intrestrate);
    }
}

int main()
{
    cout << "Enter p, y, r in decimal ,R in %" << endl;
    int p, y;
    float r;
    int R;
    cin >> p >> y >> r >> R;
    //  intrest rate is in percentage
    bankdeposite b1(p, y, r);
    // b2.calculation();
    // b2.display();
    bankdeposite b2(p, y, R);
}