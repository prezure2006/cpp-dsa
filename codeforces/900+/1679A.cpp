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
    long long n;
    cin >> n;
    long long x = 0;
    long long y = 0;

    if (n < 4 || n % 2 != 0)
    { // no of tyres are odd so we can never make a bus
      cout << -1 << endl;
    }
    else
    {
      x = (n + 5) / 6;

      y = n / 4;
      cout << x << " " << y << endl;
    }
  }

  return 0;
}