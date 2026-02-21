#include <iostream>
using namespace std;
int main()
{

    int cp;
    cout << "Enter cost price: ";
    cin >> cp;
    int sp;
    cout << "Enter selling price: ";
    cin >> sp;
    if (sp > cp)
    {
        cout << "Profit is " << sp - cp;
    }
    if (sp < cp)
    {
        cout << "Loss is" << cp - sp;
    }
    if (sp == cp)
    {
        cout << "No Profit No Loss";
    }
}