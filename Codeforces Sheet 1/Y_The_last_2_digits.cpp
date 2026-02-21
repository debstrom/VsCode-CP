#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long A, B, C, D;
    cin >> A >> B >> C >> D;

    long long result = 1;
    long long numbers[4] = {A, B, C, D};

    for (int i = 0; i < 4; i++)
    {
        result = (result * numbers[i]) % 100;
    }

    cout << setw(2) << setfill('0') << result << endl;
    return 0;
}
