#include <iostream>
using namespace std;

int main()
{
    int a, b, c = true;
    cout << "Enter any number";
    cin >> a;

    if (a <= 1)
    {
        c = false;
    }
    else
    {
        for (b = 2; b <= a/2 ; ++b)
        {
            if (a % b == 0)
            {
                c = false;
                break;
            }
        }
    }
    if (c)
        cout << a << " is a Prime Number." << endl;
    else
        cout << a << " is Not a Prime Number." << endl;

    return 0;
}
// if(hours==0){hours=12;}
// else if(hours>12){hours=hours-12}
// else{hours=hours}