#include <bits/stdc++.h>
using namespace std;

int main() {
   int n ;
   cin>>n;
   vector<int> jiko(n);
   for(int i = 0;i<n;i++){
    cin>> jiko[i];
   }


   int half = accumulate(jiko.begin(), jiko.end() , 0)/2;
   int coin = 0;
   int curr = 0;
 sort(jiko.begin(), jiko.end());
for(int i = n-1;i>=0;i--){
 curr+=jiko[i];
 coin++;
 if(curr>half){break;}
}
cout<<coin<<endl;
    return 0;
}