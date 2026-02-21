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

        vector<long long> a(n); 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        long long count = 0;

        for (int i = 0; i < n; i++) {
            if (a[i] == 0) continue; 
            for (long long k = 1; ; k++) {
                long long j = i + k * a[i];
                if (j >= n) break; 
                if (a[i] * a[j] == j - i) {
                    count++;
                }
            }
        }

        cout << count << "\n";
    }

    return 0;
}
