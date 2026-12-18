#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
int n ;
cin>> n;
while(n--){


    int t,q;
    cin >> t>>q;

    
        vector<int> arr(t);
        
        for(int i =0;i<t;i++){
         cin>> arr[i];

        }
        long long oldSum =0;
        for(int i =0;i<t;i++){
          oldSum += arr[i];
        }
       vector<long long> prefixSum(t+1,0);
       for(int i =1;i<=t;i++){
     
          prefixSum[i] = arr[i-1]+prefixSum[i-1];
        
       }
       while (q--) {
    long long l, r;
    long long k;
    cin >> l >> r >> k;
    long long sumToRem =  prefixSum[r] - prefixSum[l-1];
    long long sumToAdd = (r-l+1)*k;
    long long sum  =0;
 sum =oldSum - sumToRem + sumToAdd;
if(sum%2 == 1)
  cout<<"Yes"<<"\n";
else
  cout<< "No"<<"\n";

}
       
}

    return 0;
}
// tc- O(n+q)
// sc-O(n)