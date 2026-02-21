#include <iostream>
using namespace std;
int main()
{
    int Messi, Ronaldo, Neymar;
    cout << "Enter Messi's Goal: ";
    cin >> Messi;
    cout << "Enter Ronaldo's Goal: ";
    cin >> Ronaldo;
    cout << "Enter Neymar's Goal: ";
    cin >> Neymar;
    if (Messi > Ronaldo && Messi > Neymar)
    {
        cout << "Highest Goal Scorer is Messi";
    }
    else if (Ronaldo > Messi && Ronaldo > Neymar)
    {
        cout << "Highest Goal Scorer is Ronaldo";
    }
    else
    {
        cout << "Highest Goal Scorer is Neymar";
    }
} 
