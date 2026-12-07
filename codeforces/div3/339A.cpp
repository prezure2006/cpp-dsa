#include <bits/stdc++.h>
using namespace std;

int main() {
    string s ;
    cin>>s;
    vector<int> ans;
    
    int n = s.size();
    for(int i=0;i<n;i++){
      if(s[i] == '+')
      continue;
      ans.push_back(s[i]);
    }
    sort(ans.begin(), ans.end());
string fuu;
int i =0;
while(i<ans.size()){
  fuu = fuu +string(1,ans[i] )+ '+';
  i++;

}
for(int i =0;i<fuu.size()-1;i++){
  cout<<fuu[i];
}
    return 0;
}