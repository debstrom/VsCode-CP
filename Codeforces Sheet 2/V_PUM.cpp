#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int cur = 1;

    for (int i = 0; i < n; i++) {
        cout << cur << " " << cur + 1 << " " << cur + 2 << " PUM\n";
        cur += 4;
    }

    return 0;
}
