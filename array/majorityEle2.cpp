#include <bits/stdc++.h>
using namespace std;
// in this we need to return if possible multiple no of elements whcih has
   // a majority of > n/3
   // We can use hashmap count everyhting and then return the things 
int main() {
   // The input will be the same  
   int n ;
   cin >> n;
   vector<int> arr(n);

   for(int  i =0 ;i <n;i++){

    cin>>arr[i];
   }
   // now create a hasmap

   unordered_map<int , int> mpp ;


   // Fill the map
   for(int i =0;i<n;i++){
mpp[arr[i]]++;
    
   }
   vector<int> ans;
   for(auto it : mpp){
    if(it.second>n/3){
        ans.push_back(it.first);
    }
   
   }

// Print all the elements
for(int i=0;i<n;i++){
    cout<<ans[i];
}
    return 0;
}