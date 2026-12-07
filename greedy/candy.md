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
2 3 10 3 20

```

   class Solution {
public:
    int candy(vector<int>& ratings) {
      int n = ratings.size();
      vector<int> l2r(n,1);
      vector<int> r2l (n, 1);
      for(int i =1;i<n;i++){
if(ratings[i-1]<ratings[i]){
    l2r[i] = max(l2r[i-1]+1,l2r[i]);
}
      }
      for (int i =n-2;i>=0;i--){
        if(ratings[i]>ratings[i+1]){
            l2r[i] = max(l2r[i],l2r[i+1]+1);
        }
      }
      int ans =0;
      for(int i =0;i<n;i++)
      {
        ans +=l2r[i];
      }
      return ans;
    }

};

```

[Complexity]
Tc- O(n)
Sc- O(2n)
This is a better appraoch that previous and a bit different
[Aprroach]

[Code]

```


```
