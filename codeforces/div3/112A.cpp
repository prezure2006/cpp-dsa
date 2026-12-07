#include <bits/stdc++.h>
using namespace std;
// if first string less than second print -1;
// if 2nd string is less than first print 1;
int main() {
    string s1 , s2;
    bool comp = false;
    cin>> s1 >> s2;
    int n = s1.size();
    int m = s2.size();
for (int i = 0; i < n; i++) {
        s1[i] = tolower(s1[i]);
    }

    for (int i = 0; i < m; i++) {
        s2[i] = tolower(s2[i]);
    }

    if(n>m){
      cout<<1<<endl;
    }else if(m>n){
      cout<<-1<<endl;
    }else{
      for(int i=0;i<n;i++)
    {
      if((s1[i])!= (s2[i])){
        int s1C = s1[i]-'0';
          int s2C = s2[i]-'0';
          if(s1C> s2C){
            cout<<1;
            break;
          }else{
            cout<<-1;
            break;
          }
      }
      if(i == n-1){
        comp = true;
      }
    }
    
  }
    
if(comp == true){
cout<<0;
}

    return 0;
}