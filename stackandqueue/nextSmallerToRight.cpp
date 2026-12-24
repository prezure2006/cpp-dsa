#include <bits/stdc++.h>
using namespace std;
// In this problem we have to find next smaller element to right
int main() {
    int n ;
  cin>> n;

  vector<int> arr(n);
  for(int i =0;i<n;i++){
    cin>>arr[i];
  }
  vector<int> results(n);
  stack<int> st;
for(int i = n-1 ;i>=0;i--){
  if(st.empty()){
    results[i] = n;
  }
  else{
    while(!st.empty() && arr[st.top()] >arr[i]){
      st.pop();
    }
    results[i] = st.empty() ? n : st.top();
  }
  st.push(i);
}
for(int i =0;i<n;i++){
  cout<<results[i]<<" ";
}

    return 0;
}