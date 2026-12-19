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
        vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        int sum = 0;
        int mult = 1;
        for (int i = 0; i < n; i++) {
            sum = sum + arr[i];
            mult = mult * arr[i];
        }

        if (sum > 0 && mult > 0) {
            cout << 0 << endl;
        } else if (sum == 0 && mult > 0) {
            cout << 0 << endl;
        } else if (sum > 0 && mult < 0) {
            cout << 1 << endl;
        } else if (sum == 0 && mult < 0) {
            cout << 1 << endl;
        } else {
            // sum < 0 (both mult > 0 and mult < 0)
            int k = (-sum + 1) / 2;       // minimum flips so that sum >= 0

            // mult > 0 means an even number of -1, so k must be even
            // mult < 0 means an odd number of -1, so k must be odd
            bool needOdd = (mult < 0);
            if ((k % 2 == 1) != needOdd) {
                k++;
            }
            cout << k << endl;
        }
    }

    return 0;
}