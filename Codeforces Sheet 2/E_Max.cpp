#include <bits/stdc++.h>
using namespace std;
int main()
{
    int N;
    cin >> N;
    long long x, mx = 0;
    for (int i = 0; i < N; i++)
    {
        cin >> x;
        mx = max(mx, x);
    }
    cout << mx << endl;
}