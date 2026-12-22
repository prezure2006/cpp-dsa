#include <bits/stdc++.h>
using namespace std;

// int main() {
//     int n ;
//     cin>> n;
//     vector<int> arr(n);
//     for (int i =0;i<n;i++){
//       cin>> arr[i];
//     }
//     vector<int>ans(n,-1);

//     for(int i =0;i<n;i++){
//       for(int j =i+1;j<n+i;j++){
//         int ind = j%n;
//         if(arr[ind]>arr[i]){
// ans[i] = arr[ind];
// break;
//         }
//       }
//     }
// for(int i =0;i<n;i++){
//   cout<<ans[i]<<" ";
// }

//     return 0;
// }

// Monotonic stack - Either increasing or decreasing
// We use decreasing to solve the next greater element 
// Template
vector<int> getNSL(vector<int> arr, int n ){
vector<int> result(n);
stack<int> st;
for(int i=0;i<n;i++){
    if(st.empty()){
        result[i] = -1;
    }else{
    while(!st.empty() && arr[st.top()] > arr[i]){
        st.pop();
    }
    result[i] = st.empty() ? -1 :st.top();
    }
    st.push(i);
}
return result;
}
vector<int> getNSR(vector<int> arr, int n){
    vector<int> result(n);
stack<int> st;
for(int i=n-1;i>=0;i--){
    if(st.empty()){
        result[i] = n;
    }else{
    while(!st.empty() && arr[st.top()] >= arr[i]){
        st.pop();
    }
    result[i] = st.empty() ? n:st.top();
    }
    st.push(i);
}
return result;
}
    int sumSubarrayMinsOptimal(vector<int>& arr) {
     int n = arr.size();
 
     long long Mod = 1e9+7;
     vector<int> left= getNSL(arr, n);
     vector<int> right = getNSR(arr,n);
     stack<int> st;
     int sum = 0;
for(int i =0;i<n;i++){
    int ls= i-left[i];
    int rs = right[i] - i;
    long long totalWays = ls*rs;

    long long totalSum = totalWays*arr[i];
    sum = (sum+totalSum)%Mod;
}
return sum;
    }
int main(){
    int n ;
    cin>> n;
    vector<int> arr(n);
    for (int i =n-1;i<n;i++){
      cin>> arr[i];
    }
    vector<int>ans(n);
    stack<int> st;
    for(int i =n-2;i >=0;i-- ){
      st.push(arr[i]);
    }
    for(int  i =n-1;i>=0;i--){
      while(!st.empty() && st.top()<=arr[i]){
        st.pop();
      }
      if(st.empty()){
        ans[i] = st.top();
      }
      st.push(arr[i]);
    }
  return 0;
}