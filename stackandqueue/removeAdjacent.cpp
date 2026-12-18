#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

   string s;
   cin>>s;
   int  n= s.size();
   string ans;
   stack<int> st;
   for(int i=0;i<n;i++){
    if(st.empty()){
      st.push(s[i]);
      continue;
    }
    if(st.top() == s[i]){
      st.pop();
      continue;
    }
    st.push(s[i]);
   }
   while(!st.empty()){
ans += st.top();
st.pop();
   }
   reverse(ans.begin(), ans.end());
   cout<<ans;
    return 0;
}