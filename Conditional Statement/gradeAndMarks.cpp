#include <iostream>
using namespace std;
int main()
{
    int n;
    cout << "Enter your marks: ";
    cin >> n;
    if (n >= 90 && n <= 100)
    {
        cout << "Outstanding";
    }
    else if (n >= 80 && n < 90)
    {
        cout << "Excellent";
    }
    else if (n >= 70 && n < 80)
    {
        cout << "Very Good";
    }
    else if (n >= 60 && n < 70)
    {
        cout << "Good";
    }
    else if (n >= 50 && n < 60)
    {
        cout << "Average";
    }
    else if (n >= 40 && n < 50)
    {
        cout << "Pass";
    }
    else
    {
        if (n >= 0 && n < 40)
        {
            cout << "Fail";
        }
    }
}