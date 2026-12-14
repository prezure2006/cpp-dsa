#include <bits/stdc++.h>
using namespace std;
// Number Crown
int main() {
   int n =5;

    int t =2*(n-1);//space even no of spaces per line


    for(int i =1;i<=n;i++){
      // Numbers
      for(int j = 1;j<=i;j++){
cout<<j;
      }
      // Spaces
      for(int i =1;i<=t;i++){
        cout<<" ";
      }
      // Numbers
      for(int j = i;j>= 1;j--){
cout<<j;
      }
      cout<<endl;
      t -= 2;
    }

    return 0;
}