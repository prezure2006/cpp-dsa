875.  Koko Eating Bananas
      The question means you will be given an array and pile of bananas you need to eat k banana each hour and finish all the pile it atmost the given hour

                 [Approach]

            1> What could be the max Banana that you can eat. in an hour the max banana in a pile start from 1 check till the max element in your piles can you finish the bananas
            2> if yes then return the no
            [Code]

            ```

      class Solution {
      public:
      long long calcHour(vector<int>& piles,int speed){
      long long bananas = 0;
      for (int &n : piles){
      bananas += (n+speed -1 )/ speed;
      }
      return bananas;
      };
      int minEatingSpeed(vector<int>& piles, int h) {
      int maxHour = \*max_element(piles.begin(), piles.end());

             for(int i =1;i<=maxHour;i++){

      if(calcHour(piles , i) <= h){
      return i;
      }

             }
             return maxHour;
          }

      };

      ```

      ```

[Complexity]

// Optimal Brute force
[Approach]
1> JUst apply binary search on the normal bruteforce bcz the ar
[Code]

```
class Solution {
public:
 long long hourly1 (vector<int>&arr ,int  i1){
    long long totalhrs = 0;
    int n = arr.size();
    for (int i=0;i<n;i++){
        totalhrs += ceil((double)arr[i]/i1);

    }
    return totalhrs;
 };
    int minEatingSpeed(vector<int>& piles, int h) {
        int high = INT_MIN;
        for (int i=0;i<piles.size();i++){
            if (high<piles[i]){
                high = piles[i];
            }
        }
      int low =1;
      int ans = INT_MAX;
                    while(low<=high){
                        int mid = low + (high-low)/2;
                     long long totalhrs1 = hourly1(piles,mid);
                        if(totalhrs1 <= h){
                            ans = mid ;
                            high = mid - 1;

                        }
                        else
                        {
                            low = mid + 1;

                        }
                    }
                    return ans;
    }
};
```
