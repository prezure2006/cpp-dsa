#include <bits/stdc++.h>
using namespace std;
class MinStack1
{
  // For a modified value pushing we need to
  stack<long long> st;
  long long minVal;

public:
  MinStack1() {}

  void push(int value)
  {
    if (st.empty())
    {
      minVal = value;
      st.push(value);
    }
    else if (value >= minVal)
    {
      st.push(value);
    }
    else
    {
      st.push(1ll * 2 * value - minVal);
      minVal = value;
    }
  }

  void pop()
  {
    if (st.empty())
    {
      return;
    }
    else
    {
      long long n = st.top();
      st.pop();
      if (n < minVal)
      { //  modified value
        minVal = 2ll * minVal - n;
      }
    }
  }

  int top()
  {

    if (st.empty())
    {
      return -1;
    }
    long long m = st.top();
    if (m >= minVal)
    {
      return m;
    }
    else
    {
      return minVal;
    }
  }

  int getMin()
  {
    return minVal;
  }
};
class MinStack
{
  stack<pair<int, int>> st;

public:
  MinStack()
  {
    // Constructor
  }

  void push(int val)
  {
    if (st.empty())
    {
      st.push({val, val});
    }
    else
    {
      st.push({val, min(st.top().second, val)});
    }
  }

  void pop()
  {
    if (!st.empty())
    {
      st.pop();
    }
  }

  int top()
  {
    if (!st.empty())
    {
      int top = st.top().first;
      return top;
    }
    return -1;
  }

  int getMin()
  {
    if (!st.empty())
    {
      int mini = st.top().second;
      return mini;
    }
    return -1;
  }
};
int main()

{

  MinStack mystack;
  mystack.push(2);
  mystack.push(3);
  mystack.push(7);
  mystack.push(5);
  cout << mystack.getMin();

  return 0;
}