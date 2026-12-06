#include <bits/stdc++.h>
using namespace std;

void pushinStack(int val){

}
int main() {
    string str = "abc";
    int  n = str.length();
    stack<char> st;
for(int i = 0;i<n;i++){
  st.push(str[i]);
}
for(int i = 0;i<n;i++){
  str[i] = st.top();
  st.pop();
}
cout<<str;
}