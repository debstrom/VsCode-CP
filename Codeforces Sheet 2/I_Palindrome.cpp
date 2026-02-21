#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;
    int orginal = N;
    int reversed = 0;
    while (N > 0)
    {
        int digit = N % 10;
        reversed = reversed * 10 + digit;
        N /= 10;
    }
    cout << reversed << endl;
    if (reversed == orginal)
    {
        cout << "YES" << endl;
    }
    else
    {
        cout << "NO" << endl;
    }
}