#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int t;
  cin >> t;
  while (t--)
  {
    int n;
    cin >> n;
    string s;
    cin >> s;
    // Using string as a stack
    string res = "";
    for (char c : s)
    {
      if (!res.empty() && res.back() == '0' && c == '1')
      {
        res.pop_back();
        res.push_back('1');
      }
      else if (!res.empty() && res.back() == '1' && c == '0')
      {
        res.pop_back();
        res.push_back('0');
      }
      else
      {
        res.push_back(c);
      }
    }

    cout << res << "\n";
  }
  return 0;
}
