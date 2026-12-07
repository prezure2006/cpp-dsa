#include <bits/stdc++.h>
using namespace std;
int fuu(int divident , int divisor){
  if(divisor == 0){
 return divident;
  }
  return fuu(divisor ,divident %divisor);
};
int main() {
    int a,b;
    cin>> a >>b;
    int kk= fuu(a, b);
    cout<<kk;
    return 0;
}