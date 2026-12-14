# Intersection of array

Brute force

```
class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // code here
        int m = a.size();

        int n = b.size();
        vector<int> ans;
        for(int i =0;i<m;i++){
            if(i> 0 && a[i-1] == a[i]){
                continue;

            }
                for(int j =0;j<n;j++){
                    if(a[i] == b[j]){
                        ans.push_back(a[i]);
                        break;
                    }
                }

        }
        return ans;
    }
};
```

Tc-O(nsq)
Sc-O(1)
Optimal Approach

```
class Solution {
  public:
    vector<int> intersection(vector<int>& a, vector<int>& b) {
        // code here
        int m = a.size();

        int n = b.size();
        vector<int> ans;
        int i  = 0,j =0;
        while(i<m && j<n ){
            if(i>0 && a[i] == a[i-1]){
                i++;
                continue;
            }
            if(a[i]<b[j]){
                i++;
            }else if(a[i]>b[j]){
                j++;
            }else if(a[i] == b[j]){
                ans.push_back(a[i]);
                i++;
                j++;
            }
        }
        return ans;
    }
};
```

Tc-O(n)
Sc-O(1)
