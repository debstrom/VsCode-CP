#include<bits/stdc++.h>
using namespace std;

bool isLucky(int n) {
    while (n > 0) {
        int d = n % 10;
        if (d != 4 && d != 7) return false;
        n /= 10;
    }
    return true;
}

int main() {
    int A, B;
    cin >> A >> B;

    bool found = false;

    for (int i = A; i <= B; i++) {
        if (isLucky(i)) {
            cout << i << " ";
            found = true;
        }
    }

    if (!found) cout << -1;
    cout << endl; 
    return 0;
}
