#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        int ones = __builtin_popcountll(n);   

        long long ans = (1LL << ones) - 1;    

        cout << ans << '\n';
    }

    return 0;
}
