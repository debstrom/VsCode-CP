#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, a, b;
    cin >> n >> a >> b;

    int ans = 0;

    for (int i = 1; i <= n; i++) {
        int x = i;
        int digitSum = 0;

        while (x > 0) {
            digitSum += x % 10;
            x /= 10;
        }

        if (digitSum >= a && digitSum <= b) {
            ans += i;
        }
    }

    cout << ans << '\n';

    return 0;
}
