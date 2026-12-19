#include <bits/stdc++.h>
using namespace std;
// This is the solution 
// TC-O(n) sc-O(1)
//Only 3 possible solutions 0 ops if all already 0 . 1ops if only 1 segment which has 0 if multiple segments having zero the apply 1 ops and then 2nd will make everything as 0
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n ;
        cin >> n;
        vector<int> arr(n);
        for(int i =0;i<n;i++){
          cin>> arr[i];
        }
      


int cntZero = 0;
for(int i =0;i<n;i++){
  if(arr[i] == 0){
    cntZero++;
  }
}
bool FoundZero = false;
int left =0;
int right = n-1;
while(arr[left]== 0){
  left++;
}
while(arr[right]==0){
  right--;
}
for(int i =left;i<=right;i++){
  if(arr[i] == 0){
    FoundZero = true;
  }
}
if(cntZero == n){
  cout<<0<<endl;
}else if(FoundZero){
  cout<<2<<endl;
}else{
cout<<1<<endl;
}



    }

    return 0;
}