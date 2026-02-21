#include <bits/stdc++.h>
using namespace std;

int searchInsertPosition(const vector<int> &arr, int target)
{
    int l = 0, r = arr.size();
    while (l < r)
    {
        int m = l + (r - l) / 2;
        if (arr[m] < target)
            l = m + 1;
        else
            r = m;
    }
    return l;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        int n, target;
        cin >> n >> target;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];
        cout << searchInsertPosition(arr, target) << '\n';
    }
    return 0;
}
