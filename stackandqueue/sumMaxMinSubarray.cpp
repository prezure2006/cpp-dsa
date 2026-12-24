#include <bits/stdc++.h>
using namespace std;

int main() {
  
    int n ;
    cin >>n;

    vector <int> arr(n);
    for(int i =0;i<n;i++){
      cin>>arr[i];
    }
    long long ans =0;
   for(int i = 0; i < n; i++) {
    int maxi = arr[i];
    int mini = arr[i];

    for(int j = i; j < n; j++) {
        maxi = max(maxi, arr[j]);
        mini = min(mini, arr[j]);

        ans += maxi - mini;
    }
}
cout<<ans;
    return 0;
}