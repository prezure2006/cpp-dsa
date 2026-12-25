#include <bits/stdc++.h>
using namespace std;

int main()
{
  int k;
  cin >> k;
  string num;
  cin >> num;
  string ans = "";
  int n = num.size();

  for (int i = 0; i < n; i++)
  {

    while (ans.length() > 0 && ans.back() >= num[i] && k > 0)
    {
      ans.pop_back();
      k--;
    }
    if (ans.length() > 0 || ans[i] != '0')
    {
      ans.push_back(num[i]);
    }
  }
  while (k > 0)
  {
    ans.pop_back();
    k--;
  }
  cout << ans;

  return 0;
}