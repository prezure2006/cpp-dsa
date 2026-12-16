#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n ;
        cin>>n;
        string s ;
      cin>>s;
       long long longestLen = 1;
       long long currLen = 1;

  

        for(int i =1;i<n;i++){
       
if(s[i] ==s[i-1] ){
  
currLen++;
 
}else{
longestLen = max(currLen, longestLen);
currLen =1;
}
}
longestLen = max(currLen, longestLen);
cout<<longestLen+1<<endl;
        }
          return 0;
    }


  
