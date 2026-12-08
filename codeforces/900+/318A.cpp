#include <bits/stdc++.h>
using namespace std;
// For nth odd number the formula is 2n -1;
// n=7 k =7 
// for example {1 , 3 ,5 ,6,8,10,12 }
int main() {
    long long n , k;
    cin>> n >> k;
   n = (n+1)/2;
   if(k<=n){
    cout<<2*k-1;

   }else{
    cout<<(k-n)*2;
   }
    return 0;
}