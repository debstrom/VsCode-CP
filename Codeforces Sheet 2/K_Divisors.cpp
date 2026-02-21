#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;

    for (int i = 1; i <= N; i++)
    {
        if (N % i == 0)
        { // check if i divides N exactly
            cout << i << endl;
        }
    }

    return 0;
}