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
        vector<int> a(n + 1); 
        for (int i = 1; i <= n; i++) cin >> a[i];

        long long count = 0;

        for (int i = 1; i <= n; i++) {
            if (a[i] == 0) continue; 

            for (int k = 1; i + k * a[i] <= n; k++) {
                int j = i + k * a[i];
                if (a[i] * a[j] == j - i) {
                    count++;
                }
            }
        }

        cout << count << "\n";
    }

    return 0;
}
