#include <bits/stdc++.h>
using namespace std;

int main() {
  
int mpp[15] ={0,1,0,0,1,0,0,1,0,0,1,0,0,1,0};
    int t;
    cin >> t;

    while (t--) {
        int n ;
        cin>> n;
        vector<int> arr(n);
        for(int i=0;i<n;i++)
        {
          cin>> arr[i];
        }
        
        int ans = -1;
        sort(arr.begin(), arr.end());
      
for(auto num : arr){
  if(mpp[num-1]==0){
ans = num;
break;
  }
}
cout<< ans<<endl;
    }

    return 0;
}