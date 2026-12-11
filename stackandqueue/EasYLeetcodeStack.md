-- Monotonic stack

1. Next Greater element

- Here you will be given 2 arrays if the element of 1st array in the 2nd hasa greater element in the right side of the 2nd array answer array will have that element in nums1 element place else that would be -1

```

class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    int n = nums1.size();
    int m = nums2.size();
    vector<int> ans(n,-1);
    for(int i = 0;i<n;i++){
        int currEle = nums1[i];
        int ind = 0;
        for(int k =0;k<m;k++){
            if(currEle == nums2[k]){
                ind =k;
                break;
            }
        }

        for(int j = ind+1;j<m;j++){
            if(nums2[j]>currEle){
              ans[i]=nums2[j];
                break;
            }
        }
    }
    return ans;


        }
};
```

TC - O(n square)
SC - O(1)
