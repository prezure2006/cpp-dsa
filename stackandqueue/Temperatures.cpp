#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int n;
cin>> n;
vector<int> arr(n);
for(int i  =0;i<n;i++){
   cin>> arr[i];
}
vector<int> ans(n);
ans[n-1] = 0;
stack<int> st;
st.push(n-1);// last index
for(int i =n-2;i>=0;i--){
  int currEle = arr[i];
  while(!st.empty() && st.top()<= currEle){
    st.pop();
  }
  if(st.empty()){
    ans[i] = 0;

  }else{
    ans[i]  = st.top() - i;
  }
  st.push(i);
}
for(int  i =0;i<n;i++){
  cout<<ans[i]<<" ";
}

    return 0;
}