#include <bits/stdc++.h>
using namespace std;

int main()
{
  int a, b;
  cin >> a >> b;
  int noDays = min(a, b);
  a = a - noDays;
  b = b - noDays;
  int cnt = 0;
  while (a > 1)
  {
    cnt++;
    a = a - 2;
  }
  while (b > 1)
  {
    cnt++;
    b = b - 2;
  }
  cout << noDays << " " << cnt << "\n";
  return 0;
}