#include <bits/stdc++.h>
using namespace std;
// Monotonic stack
int main()
{
    int n;
    cin >> n;

    vector<int> aster(n);
    for (int i = 0; i < n; i++)
    {
        cin >> aster[i];
    }
    stack<int> st;
    for (auto &a : aster)
    {
        while (!st.empty() && st.top() > 0 && a < 0)
        {
            int sum = a + st.top();
            if (sum < 0)
            {
                st.pop();
            }
            else if (sum > 0)
            {
                a = 0;
            }
            else
            {
                st.pop();
                a = 0;
            }
        }
        if (a != 0)
        {
            st.push(a);
        }
    }
    int s = st.size();
    int i = s - 1;
    vector<int> ans(s);
    while (!st.empty())
    {
        ans[i] = st.top();
        st.pop();
        i--;
    }

    return 0;
}
// this was the code for asteroid colission
// Tc-O(n)
// Sc-O(s) -- for answer