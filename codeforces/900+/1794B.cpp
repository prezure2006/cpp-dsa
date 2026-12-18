#include <bits/stdc++.h>
using namespace std;
// If a specific no is 1 it divides every number in front of it so we need to change that first 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
      int n;
      cin>> n;
      vector<int> inpu(n);
      for(int i =0;i<n;i++){
        cin>> inpu[i];
      }
for(int i =0;i<n;i++){
  if(inpu[i] == 1){
    inpu[i] = inpu[i]+1;
  }
}
     for(int i =1;i<n;i++){
      if(inpu[i]%inpu[i-1] == 0){
     inpu[i] = inpu[i]+1;
      }
      
     }

for(int i =0;i<n;i++){
  cout<<inpu[i]<<" ";
}
cout<<"\n";
      
    }

    return 0;
}
// Tc-O(n)
// Sc-O(1)