#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    int group = 1;

    vector<string> xrr(n);
    for (int i = 0; i < n; i++) {
        cin >> xrr[i];
    }

    for (int i = 1; i < n; i++) {
        string prec = xrr[i - 1];
        string curr = xrr[i];
        if (curr != prec) {
            group++;
        }
    }

    cout << group << "\n";
    return 0;
}