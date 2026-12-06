#include <bits/stdc++.h>
#include <numeric>
using namespace std;
// Putting strawberries and blueberries on slices

// common path
int main() {
   int n ;
   cin>> n;
   
   while(n--){


int l , straw , blue;

cin>>l>>straw>>blue;
int g1 = __gcd(l, straw);
int g2 = __gcd(l, blue);
int fn = (g2 /__gcd(g2,g1))*g1; 
int final = l/fn;
cout<<final<<" "<<endl;
    

}
return 0;
} 