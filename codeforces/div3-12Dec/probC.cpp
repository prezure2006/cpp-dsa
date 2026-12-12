#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        long long x;
        cin >> n >> x;
        vector<long long> arr(n);
        for (int i = 0; i < n; i++) {
            cin >> arr[i];
        }

        string ans = "-";
        bool diddy = true;

        for (int i = 1; i < n; i++) {
            if (arr[i] < arr[i - 1]) {
                long long addVal = arr[i] + x;
                long long mulVal = arr[i] * x;

                bool canAdd = (addVal >= arr[i - 1]);
                bool canMul = (mulVal >= arr[i - 1]);

                if (canAdd && canMul) {
                    if (addVal <= mulVal) {
                        arr[i] = addVal;
                        ans += "+";
                    } else {
                        arr[i] = mulVal;
                        ans += "*";
                    }
                } else if (canAdd) {
                    arr[i] = addVal;
                    ans += "+";
                } else if (canMul) {
                    arr[i] = mulVal;
                    ans += "*";
                } else {
                    diddy = false;
                    break;
                }
            } else {
                ans += "-";
            }
        }

        if (diddy) {
            cout << ans << endl;
        } else {
            cout << -1 << endl;
        }
    }

    return 0;
}
