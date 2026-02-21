#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;

    int minCount = INT_MAX;

    for(int i = 0; i < n; i++) {
        long long x;
        cin >> x;

        int count = 0;

        while(x % 2 == 0) {
            x /= 2;
            count++;
        }

        minCount = min(minCount, count);
    }

    cout << minCount << endl;

    return 0;
}