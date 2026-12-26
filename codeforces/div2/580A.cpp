#include <bits/stdc++.h>
using namespace std;
// Longest Substring
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int n;
  cin >> n;
  vector<long long> arr(n);
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  if (n == 1)
  {
    cout << 1 << "\n";
  }
  else
  {
    long long maxLong = 1;
    long long currLongest = 1;
    for (int i = 0; i < n - 1; i++)
    {

      if (arr[i] <= arr[i + 1])
      {
        currLongest++;
        maxLong = max(maxLong, currLongest);
      }
      else
      {
        currLongest = 1;
      }
    }

    cout << maxLong << "\n";
  }

  return 0;
}