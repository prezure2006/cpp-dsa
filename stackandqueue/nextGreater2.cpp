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