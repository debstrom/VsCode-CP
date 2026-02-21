#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; ++i) cin >> a[i];

        int count = 0;

        for (int i = 0; i < n; ++i) {
            int step = a[i];
            for (int k = 1; i + k * step < n; ++k) {
                int j = i + k * step;
                if (a[i] * a[j] == j - i) {
                    count++;
                }
            }
        }

        cout << count << "\n";
    }

    return 0;
}
