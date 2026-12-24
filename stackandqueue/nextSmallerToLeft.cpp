#include <bits/stdc++.h>
using namespace std;
// this is the question is about getting the index till where our current element is the lowest 
//next smaller element 
int main() {
  int n ;
  cin>> n;

  vector<int> arr(n);
  for(int i =0;i<n;i++){
    cin>>arr[i];
  }
  vector<int> results(n);
  stack<int> st;

for(int i =0;i<n;i++){

  
if(st.empty()){
  results[i] = -1;
}else{
while(!st.empty() && arr[st.top()] >arr[i]){
  st.pop();
}
results[i] = st.empty() ? -1:st.top();
}
  

st.push(i);
}
for(int i =0;i<n;i++){
  cout<<results[i]<<" ";
}
    return 0;
}