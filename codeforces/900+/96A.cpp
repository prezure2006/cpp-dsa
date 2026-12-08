#include <bits/stdc++.h>
using namespace std;
// string + conditional
int main() {
  string s ;
  cin>> s;
  int n = s.size();
  
  
    int zero = 0;
    int one = 0;
    for(int i = 0;i<n;i++){

      if(s[i] == '1'){
    one++;
     zero = 0;
     }else{
     zero++ ;
     one = 0;

}
if(one == 7 || zero == 7){
  
  break;

}

    }
  
    if(one == 7|| zero == 7){
      cout<<"YES";
    }else{
      cout<<"NO";
    }

    return 0;
}