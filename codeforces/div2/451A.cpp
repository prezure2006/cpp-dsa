#include <bits/stdc++.h>
using namespace std;
// Stick Removal
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n, m;
  cin >> n >> m;
  if (n == m)
  {
    if ((n * m) % 2 == 0)
    {
      cout << "Malvika" << "\n";
    }
    else
    {
      cout << "Akshat" << "\n";
    }
  }
  else if (n == 1 || m == 1)
  {
    cout << "Akshat" << "\n";
  }
  else if (n > m)
  {
    if (m % 2 != 0)
    {
      cout << "Akshat" << "\n";
    }
    else
    {
      cout << "Malvika" << "\n";
    }
  }
  else if (m > n)
  {
    if (n % 2 != 0)
    {
      cout << "Akshat" << "\n";
    }
    else
    {
      cout << "Malvika" << "\n";
    }
  }

  return 0;
}