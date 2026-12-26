#include <bits/stdc++.h>
using namespace std;
// Equal division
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
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
      cin >> arr[i];
    }
    int countOne = 0;
    int countTwo = 0;
    for (int i = 0; i < n; i++)
    {
      if (arr[i] == 1)
      {
        countOne++;
      }
      else
      {
        countTwo++;
      }
    }
    int totalWeight = (countOne * 1) + (countTwo * 2);

    if (totalWeight % 2 != 0)
    {
      cout << "NO" << "\n";
    }
    else
    {
      int target = totalWeight / 2;
      // If target is odd, we need at least one '1' to form it
      if (target % 2 != 0 && countOne == 0)
      {
        cout << "NO\n";
      }
      else
      {
        cout << "YES\n";
      }
    }
  }
  return 0;
}