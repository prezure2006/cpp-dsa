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
    int a, b;
    cin >> a >> b;
    string s = "";

    while (a > 0 && b > 0)
    {
      s += '0';
      s += '1';
      a--;
      b--;
    }
    while (a > 0)
    {
      s += '0';
      a--;
    }
    while (b > 0)
    {
      s += '1';
      b--;
    }
    cout << s << "\n";
  }

  return 0;
}