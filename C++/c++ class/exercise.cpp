#include <iostream>
#include<cmath>
using namespace std;
class simpleCalculator
{
protected:
    int num1, num2;

public:
    void getnum()
    {
        int a, b;
        cout << "Enter two numbers" << endl;
        cin >> a >> b;
        num1 = a;
        num2 = b;
    }
    void display()
    {
        float D = max(num1, num2) / min(num1, num2);
        cout << "the addition of num1 and num2 is: " << num1 + num2 << endl;
        cout << "the substraction of num1 from num2 is: " << num2 - num1 << endl;
        cout << "the multiplication of num1 and num2 is: " << num1 * num2 << endl;
        cout << "the divisor of num1 and num2 is: " << D << endl;
    }
};

class scientificCalculator
{
    int num1, num2;

public:
    void getnumscientific()
    {
        int a, b;
        cout << "Enter two numbers" << endl;
        cin >> a >> b;
        num1 = a;
        num2 = b;
    }
    void displayscientific()
    {
        cout << "the value of sin(a) is: " << sin(num1) << endl;   
        cout << "the value of cos(a) is: " << cos(num1) << endl;   
        cout << "the value of tan(a) is: " << tan(num1) << endl;   
        cout << "the value of sin(b) is: " << sin(num2) << endl;   
    }
};
class hybridCalculator: public simpleCalculator,public scientificCalculator{

};

int main()
{
    simpleCalculator s2;
    s2.getnum();
    s2.display();

    scientificCalculator s1;
    s1.getnumscientific();
    s1.displayscientific();

    hybridCalculator h1;
    h1.getnum();
    h1.display();
    h1.getnumscientific();
    h1.displayscientific();

    return 0;
}
{
                            Public Derivation      	Private Derivation    	Protected Derivation
Private members           	Not Inherited              	Not Inherited              Not Inherited              
Protected members           Protected               Private                    Protected                    
Public members           	Public	                    Private                    Protected                    
}