#include <bits/stdc++.h>
using namespace std;

// int main() {

// int n ;
// cin>> n;
// vector<int> arr(n);
// for (int i =0;i<n;i++){
//   cin>> arr[i];

// }
// vector<int> ans(n,-1);
// for(int i =0;i<n;i++){
//   if(i ==0){
//     continue;
//   }else{
//     int currEle = arr[i];
//   for(int  j =i-1; j>=0;j--){
//     if(currEle <arr[j]){
// ans[i] = arr[j];
// break;
//     }
//   }
//   }

// }
// for(int i =0;i<n;i++){
//     cout<<ans[i]<<" ";
//   }
//     return 0;
// }
int main()
{
  int n;

  cin >> n;
  vector<int> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  vector<int> ans(n);
  ans[0] = -1;
  stack<int> st;
  st.push(arr[0]);
  for (int i = 1; i < n; i++)
  {
    while (!st.empty() && arr[i] > st.top())
    {
      st.pop();
    }
    if (st.empty())
    {
      ans[i] = -1;
    }
    else
    {
      ans[i] = st.top();
      st.push(arr[i]);
    }
  }
  for (int i = 0; i < n; i++)
  {
    cout << ans[i] << " ";
  }

  return 0;
}