#include <bits/stdc++.h>
using namespace std;
// Brute forces is very time takign and will give tle in leetcode
    int sumSubarrayMins(vector<int>& arr) {
     int n = arr.size();
     int sum = 0;
     long long Mod = 1e9+7;
     vector<int> subarray;

  for(int i =0;i<n;i++){
    int mini = arr[i];
    for(int j =i; j<n;j++){
mini = min(mini , arr[j]);
sum  =(sum+mini)%Mod;
    }  
   
}
return sum;
    }


int main() {
  int n ;
  cin>>n;
   vector<int> arr(n);
for(int i=0;i<n;i++){
  cin>>arr[i];
}
int ans1 =sumSubarrayMins(arr);
cout<<ans1;
    return 0;
}