#include <bits/stdc++.h>
using namespace std;
//score should be greater than 0 and it should be greater than equal to the thereshold
int main() {
   int n, k;
   cin>> n>> k;
   vector<int> arr(n);
   
   for(int i = 0;i<n;i++){
    cin>> arr[i];
   }int thereSh = arr[k-1];
   int count = 0;
   
   for(int i=0;i<n;i++){
    if( arr[i]>0&&arr[i]>= thereSh){
    count++;
    }
   }
cout<<count<< endl;
    return 0;
}