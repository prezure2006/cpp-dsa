#include <bits/stdc++.h>
using namespace std;
// This is a problem where i need to make the input array increasing by just dividn that with 2 and in every operation we can just divide by 2 one time
// Both value should never become same and it is great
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
    int ops = 0;
    for (int i = n - 1; i > 0; i--)
    {
      while (arr[i] <= arr[i - 1])
      {
        arr[i - 1] = arr[i - 1] / 2;
        ops++;
        if (arr[i - 1] == 0)
        {
          break;
        }
      }
      if (arr[i - 1] == 0 && arr[i] == 0)
      {
        ops = -1;
        break;
      }
    }
    cout << ops << endl;
  }

  return 0;
}