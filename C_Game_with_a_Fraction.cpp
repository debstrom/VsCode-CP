#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long p, q;
        cin >> p >> q;

        long long S = 3*p - 2*q;

        if (S == 0) {
            cout << "Bob\n";
        } else if (S < 0) {
            cout << "Alice\n";
        } else {
            if (S % 5 == 0)
                cout << "Alice\n";
            else
                cout << "Bob\n";
        }
    }
    return 0;
}
