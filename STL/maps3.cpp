#include <bits/stdc++.h>
using namespace std;
// These are the ways of using for loop to print a map and access through a iterator
int main() {
  using ScoreMap =   unordered_map<string, int> ;

unordered_map<string, int> maaap;
   maaap["Guordiola"] = 69;
   maaap["Mourihino"] = 2;


   maaap["Jiggly"] = 34;
for(ScoreMap:: const_iterator it = maaap.begin(); it!= maaap.end();it++ ){
cout<<"Key = " <<it-> first << " "<<"Value = "<< it-> second<<endl;
}
cout<<endl;
for(auto mpp : maaap){
  cout<<"Key = " <<mpp.first << " "<<"Value = "<< mpp.second<<endl;
}
for(auto [key, value]:maaap){
  cout<<key <<" "<<value<<endl;
}

    return 0;
}