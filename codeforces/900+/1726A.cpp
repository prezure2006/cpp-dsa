#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n ;
        cin>> n;
        vector<long long> arr(n);
        for(long long i =0;i<n;i++){
          cin>> arr[i];
        }
        long long answer = arr[n-1] -arr[0];
        // c-1
        for(int i =1;i<n;i++){
answer = max(arr[i] -arr[0], answer);
        }
        for(int i =0;i<n-1;i++){
          answer = max(answer, arr[n-1] -arr[i]);
        }
        for(int i =0;i<n-1;i++){
          answer = max(answer, arr[i] -arr[i+1]);

        }
        cout<<answer<<endl;
      }

    return 0;
}