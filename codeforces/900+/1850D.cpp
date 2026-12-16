#include <bits/stdc++.h>
using namespace std;
// In this problem we can use sort
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n , k;
        cin>> n >> k;
        vector<int> arr(n);
        for(int i = 0;i<n;i++){
            cin>> arr[i];

        }
        long long cnt = 1;
        long long ans  = 1;
        bool dash = false;
      sort(arr.begin(), arr.end());
        if(arr.size() == 1){
          dash = true;
        }else{
        for(int i =1;i<n;i++){
          if(abs(arr[i] - arr[i-1]) <=k){
           cnt++;
          }else if(abs(arr[i] - arr[i-1]) >k){
             cnt = 1;
          }
          ans = max(ans , cnt);
        }
      }if(dash == true){
        cout<<0<<endl;
      }else{
          cout<<arr.size()- ans<<endl;
      }
      
    }

    return 0;
}