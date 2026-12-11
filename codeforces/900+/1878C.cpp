#include <bits/stdc++.h>
using namespace std;
// TC- O(1)
// SC - O(1)
int main() {
  

    int t;
    cin >> t;

    while (t--) {
        long long n , k , x;
        cin>> n>> k>> x;
        long long sum = (n *(n+1))/2;
        long long minSum = (k * (k+1))/2;
        long long maxSum = sum - (((n-k)*(n-k+1))/2 );
      
      if(x>= minSum&& x <= maxSum){
        cout<<"Yes"<<endl;
      }else{
        cout<<"No"<<endl;
      }
    }

    return 0;
}