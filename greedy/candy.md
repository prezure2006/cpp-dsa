135. Candy
     There will be given a ratings array.
     Each Children will have a rating in the rating array.
     Conditions
     atleast each children should have 1 candy
     Children with a higher rating get more candies than their neighbors.
     [Approach]
     1> 2 traversal approach
     2> here only one traversal may give wrong answer

[Code]

```
class Solution {
public:
    int candy(vector<int>& ratings) {
        int n = ratings.size();
        int minCandy=1;
        vector<int> l2r(n,1);
        vector<int> r2l(n,1);
        int ans = 0;
        for(int  i=1;i<n;i++)
        {
            if(ratings[i]>ratings[i-1]){
                l2r[i] = max(l2r[i], l2r[i-1]+1);
            }
        }
        for(int  i=n-2;i>=0;i--)
        {
            if(ratings[i]>ratings[i+1]){
                r2l[i] = max(r2l[i], r2l[i+1]+1);
            }
        }
        for(int i =0;i<n;i++){
            l2r[i] = max(l2r[i], r2l[i]);
        }
        for(int i =0;i<n;i++){
            ans = ans+l2r[i];
        }
        return ans;
    }

};

```

[Complexity]
Tc- O(n)
Sc- O(2n)
