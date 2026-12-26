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
  // Number should always be in increasing order
  for (int i = 0; i < n; i++)
  {
    while (ans.length() > 0 && ans.back() > num[i] && k > 0)
    {
      ans.pop_back();
      k--;
    }

    ans.push_back(num[i]);
  }
  // means the no was already in decreasing order and k is left
  while (k > 0)
  {
    ans.pop_back();
    k--;
  }
  // Zero Removal
  int in = 0;

  for (int i = 0; i < n; i++)
  {
    if (ans[i] != '0')
    {
      in = i;
      break;
    }
  }

  // Pushing that to finalessema
  string finalAns = "";
  for (int i = in; i < n; i++)
  {
    finalAns += ans[i];
  }
  cout << finalAns << endl;
  return 0;
}