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
    int n, m;
    cin >> n >> m;

    vector<string> walls(n);
    for (int i = 0; i < n; i++)
    {
      cin >> walls[i];
    }
    bool ans = true;
    for (int i = 0; i < n; i++)
    {
      for (int j = i + 1; j < n; j++)

      {
        int f1 = 0;
        int f2 = 0;
        for (int k = 0; k < m; k++)
        {
          if (walls[i][k] == '#' && walls[j][k] == '.')
            f1 = 1;
          if (walls[j][k] == '#' && walls[i][k] == '.')
            f2 = 1;
        }
        if (f1 && f2)
        {
          ans = false;
        }
      }
    }
    if (ans)
    {
      cout << "Yes" << endl;
    }
    else
    {
      cout << "No" << endl;
    }
  }

  return 0;
}