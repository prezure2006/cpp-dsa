#include <bits/stdc++.h>
using namespace std;
// Given a matrix

// This problem needs revision
int largestRectangleArea(vector<int> &heights)
{
  // In the next appraoch we just need to calculte pse and nse will be
  // calculated on the go

  int n = heights.size();
  int maxArea = 0;
  int pse = 0;
  int nse = 0;
  int element = 0;
  stack<int> st;
  for (int i = 0; i < n; i++)
  {

    while (!st.empty() && heights[st.top()] > heights[i])
    {

      element = st.top();
      st.pop();
      nse = i;
      pse = st.empty() ? -1 : st.top();
      maxArea = max(heights[element] * (nse - pse - 1), maxArea);
    }
    st.push(i);
  }
  while (!st.empty())
  {
    nse = n;
    element = st.top();
    st.pop();
    pse = st.empty() ? -1 : st.top();
    maxArea = max(maxArea, heights[element] * (nse - pse - 1));
  }
  return maxArea;
}
int main()
{
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int m, n;
  cin >> m >> n;
  int maxArea = 0;
  vector<vector<int>> matrix(n, vector<int>(m));
  for (int i = 0; i < n; i++)
  {

    for (int j = 0; j < m; j++)
    {
      cin >> matrix[i][j];
    }
  }
  // Prefix sum matrix
  vector<vector<int>> pSum(n, vector<int>(m));
  for (int i = 0; i < n; i++)
  {
    int sum = 0;
    for (int j = 0; j < m; j++)
    {
      sum += matrix[i][j];
      if (matrix[i][j] == 0)
      {

        sum = 0;
      }
      pSum[i][j] = sum;
    }
  }
  for (int i = 0; i < n; i++)
  {
    maxArea = max(maxArea, largestRectangleArea(pSum[i]));
  }
  cout << maxArea;

  return 0;
}