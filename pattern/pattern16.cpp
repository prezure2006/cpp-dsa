#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

  int n =5;
char fh = 'A';
for (int i = 0;i<n;i++){
  for(int j=0; j<=i;j++){//  Decreasing with increasing i
    cout<<fh<<" ";
  
  }
    fh =fh+1;
  cout<<endl;
}

    return 0;
}