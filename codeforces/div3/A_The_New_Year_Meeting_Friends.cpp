#include <bits/stdc++.h>
using namespace std;

int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  vector<int> arr(3);
  for (int i = 0; i < 3; i++)
    cin >> arr[i];
  sort(arr.begin(), arr.end());
  if (arr[1] - arr[0] == arr[2] - arr[1])
  {
    cout << 2 * (arr[1] - arr[0]);
  }
  else if (arr[1] - arr[0] != arr[2] - arr[1])
  {
    int dist1 = arr[1] - arr[0];
    int dist2 = arr[2] - arr[1];
    int difference = abs(dist2 - dist1);
    int ans1 = 2 * (min(dist1, dist2)) + difference;
    cout << ans1;
  }
  return 0;
}