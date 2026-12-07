#include <bits/stdc++.h>
using namespace std;

int main() {
    int n ;
    cin>>n;
    vector<string> dpp(n);
    for(int i =0;i<n;i++){
    cin>> dpp[i];
    }
    int var = 0;
    for(int i =0;i<n;i++){
      string currOps = dpp[i];
      if(currOps[2] == '+' || currOps[0] == '+'){
var++;
      }else{
        var--;
      }
    }
    cout<< var<<endl;

    return 0;
}