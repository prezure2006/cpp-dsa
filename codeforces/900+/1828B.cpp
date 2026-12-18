#include <bits/stdc++.h>
#include<numeric>
using namespace std;

int main() {
  // Below two lines speds up the inp and oup
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n ;
        cin>> n;
        vector<int> permUn(n);
        for(int i =0;i<n;i++){
          cin>> permUn[i];
        }
       
       int gcd1 =abs(permUn[0] - 1 );
       for(int i =1;i<n;i++ ){
       gcd1 = __gcd(gcd1,abs(permUn[i] - (i+1)));
       }
      cout<<gcd1<<endl;
    }

    return 0;
}