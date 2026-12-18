#include <bits/stdc++.h>
using namespace std;

// int main() {
//    int n ;
// cin>> n;
// vector<int> arr(n);
// for (int i =0;i<n;i++){
//   cin>> arr[i];

// }
// vector<int> ans(n,-1);
// for(int i =0;i<n;i++){
//   int currEle = arr[i];
//   for(int j = i+1; j<n;j++){
//     if(currEle>arr[j]){
//       ans[i] = arr[j];
//       break;
//     }
//   }
// }
// for(int i =0;i<n;i++){
//     cout<<ans[i]<<" ";
//   }
//     return 0;
// }
int main(){

    int n ;
cin>> n;
vector<int> arr(n);
for (int i =0;i<n;i++){
  cin>> arr[i];

}
vector<int> ans(n);
ans[n-1] = -1;
stack<int> st;

for(int i = n - 1; i >= 0; i--){
 while (!st.empty() && st.top() >= arr[i]) {
        st.pop();
    }
    if(st.empty()){// if that empty push -1
    ans[i]  = -1;

  }else{
    ans[i] = st.top();
    
  }
  st.push(arr[i]);
}



  return 0;
}