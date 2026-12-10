#include <bits/stdc++.h>
using namespace std;
// Mistakes done is counting same odd character in the mapp multiple times
// The idea is if we have the character whcih i present in odd numbers greater  than equal to k +1 then we can make them odd but if it is not true the answer is false
int main() {


    int t;
    cin >> t;

    while (t--) {
        int n , k ;
        string attr;
        cin>> n>> k>>attr;
        map<char , int> mpp;
        int cnt=0;
        for(auto c : attr){
          mpp[c]++;
        }
for(auto j :mpp){
 if (j.second % 2 != 0) {
                cnt++;
            }
}
if(cnt>k+1){
  cout<<"NO"<<endl;
}else{
  cout<<"YES"<<endl;
}
    }

    return 0;
}