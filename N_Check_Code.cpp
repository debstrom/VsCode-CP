#include <bits/stdc++.h>
using namespace std;
int main() {
     int A, B;
    cin >> A >> B;

    string S;
    cin >> S;

    if(S.length() != A + B + 1) {
        cout << "No";
        return 0;
    }

    for(int i = 0; i < S.length(); i++) {
        if(i == A) {
            if(S[i] != '-') {
                cout << "No";
                return 0;
            }
        } else {
            if(S[i] < '0' || S[i] > '9') {
                cout << "No";
                return 0;
            }
        }
    }

    cout << "Yes";

    return 0;
}