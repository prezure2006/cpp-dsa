#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  int n =5;

for (int i = 0;i<n;i++){
  for(char ch ='A'; ch<='A'+(n-i-1);ch++){//  Decreasing with increasing i
    cout<<ch<<" ";
  }
  cout<<endl;
}

    return 0;
}