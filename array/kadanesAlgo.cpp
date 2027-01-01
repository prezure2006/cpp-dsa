#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> nums(n);

    for(int i =0; i<n;i++){
        cin>> nums[i];
    }
    int currentMax = nums[0];
        int globalMax = nums[0];

        for (int i = 1; i < nums.size(); i++) {
           
            currentMax+= nums[i];
            
            // Update the overall maximum sum found so far
            globalMax  = max(globalMax, currentMax);

                    if (currentMax < 0) {
            currentMax = 0;
        }

        }

        cout<< globalMax;

        return 0;
}