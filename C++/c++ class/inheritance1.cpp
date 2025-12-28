#include <iostream>
using namespace std;
// base class
class employee
{
public:
    int num;
    int eid = 0;
    void seteid()
    {
        eid++;
    }
};
// derived class
class engineer : public employee
{
protected:
    string name, work;

public:
    // void seteid(int a)
    // {
    //     eid = a;
    // }
    void setname()
    {
        cout << "Enter your name: " << endl;
        getline(cin, name);
    }
    void setwork()
    {
        cout << "Enter your feild of work in company: " << endl;
        getline(cin, work);
    }
    void display();
};
void engineer ::display()
{
    cout << "Employee ID: " << eid << endl;
    cout << "Name of employee " << name << " and Work's in " << work << endl;
}
class manager : public engineer
{
public:
    void setname()
    {
        cout << "Enter your name: " << endl;
        getline(cin, name);
    }
    void setwork()
    {
        cout << "Enter your feild of work in company: " << endl;
        getline(cin, work);
    }
};
static int num = 0;
int main()
{
    engineer A;
    A.seteid();
    A.setname();
    A.setwork();
    A.display();
    manager M;
    M.seteid();
    M.setname();
    M.setwork();
    M.display();
    return 0;
    }
    // {
    //     class Base
    //     {
    //         int data1; // private by default and is not inheritable
    //     public:
    //         int data2;
    //         void setData();
    //         int getData1();
    //         int getData2();
    //     };

    //     void Base :: setData(void)
    //     {
    //         data1 = 10;
    //         data2 = 20;
    //     }

    //     int Base::getData1()
    //     {
    //         return data1;
    //     }

    //     int Base::getData2()
    //     {
    //         return data2;
    //     }
    //     class Derived : public Base
    //     { // Class is being derived publically
    //         int data3;

    //     public:
    //         void process();
    //         void display();
    //     };

    //     void Derived ::process()
    //     {
    //         data3 = data2 * getData1();
    //     }

    //     void Derived ::display()
    //     {
    //         cout << "Value of data 1 is " << getData1() << endl;
    //         cout << "Value of data 2 is " << data2 << endl;
    //         cout << "Value of data 3 is " << data3 << endl;
    //     }
    //     int main()
    //     {
    //         Derived der;
    //         der.setData();
    //         der.process();
    //         der.display();

    //         return 0;
    //     }
    // }