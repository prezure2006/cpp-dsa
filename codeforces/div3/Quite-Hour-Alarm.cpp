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

    int a, d, l, r, k;
    cin >> a >> d >> l >> r >> k;
    int ring = a;
    for (int i = 1; i <= k; i++)
    {
      if (ring >= l && ring <= r)
      {
        ring = r + 1;
      }
      if (i < k)
      {
        ring = ring + d;
      }
    }
    cout << ring << endl;
  }

  return 0;
}