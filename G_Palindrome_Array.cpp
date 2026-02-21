#include <bits/stdc++.h>
using namespace std;
int main() {
       int n;
    cin >> n;

    long long a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    bool ok = true;
    for (int i = 0; i < n / 2; i++) {
        if (a[i] != a[n - 1 - i]) {
            ok = false;
            break;
        }
    }

    if (ok) cout << "YES\n";
    else cout << "NO\n";

    return 0;
}

    
  