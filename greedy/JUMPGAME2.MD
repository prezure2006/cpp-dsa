# Jump Game 2

[Approach-1]
Recursive
1> First write a recursive helper function
2> Base case when you reach the end and cross return
3>Take a variable mini and start a for loop from 1st indexx to the nums[index] update the mini with min(mini , minjump(move your index forward with the jump))
return
[Code]

```

class Solution {
public:
int minJump(vector<int> &nums ,int index, int jumps){

if(index>= nums.size()-1){
    return jumps;
}
int mini = INT_MAX;
for(int i =1;i<=nums[index];i++){
    mini  =min(mini , minJump( nums, index+i, jumps+1 ));
}
return mini;

}
    int jump(vector<int>& nums) {

        int jump1 = 0;
        int index = 0;
        int n = nums.size();
    int full =    minJump(nums , index ,jump1);

        return full;
    }
};
```

[Complexity]
Tc-O(n to the power n )
Sc - O(n) Recursion stack space
[Appraoch-2]
Dynamic Programming
[Code]

```
class Solution {
public:

    int jump(vector<int>& nums) {
        int jumps = 0;
        int n = nums.size();
        if(nums.size() == 1){
            return 0;
        }
        int l = 0;
        int r =0;
        while(r<n-1){
           int  farthest =0;
           for(int i =l ;i<=r; i++){
            farthest = max(i+nums[i],farthest);
           }
            l= r+1;
            r=farthest;
            jumps++;

        }
        return jumps;
    }
};
```

[Complexity]
Tc-O(n)
Sc -O(1)
