# Balanced Parenthesis(Stack)

Start with ( or [ or { the end should be ) or ] or }.
[Appraoch]
1> Create a stack
2> push opening into it
3> if closing comes pop else return fals
[Code]

```

class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for(char c : s) {
            if(c == '(' || c == '{' || c == '[') {
                st.push(c);
            }
            else {
                if(st.empty()) return false;

                if((c == ')' && st.top() != '(') ||
                   (c == '}' && st.top() != '{') ||
                   (c == ']' && st.top() != '[')) {
                    return false;
                }

                st.pop();
            }
        }

        return st.empty();
    }
};

```

[Complexity]
Tc- O(n)
Sc-O(1)
