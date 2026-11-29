1.  Divide Intervals Into Minimum Number of Groups
    You are given a 2D integer array intervals where intervals[i] = [lefti, righti] represents the inclusive interval [lefti, righti].

You have to divide the intervals into one or more groups such that each interval is in exactly one group, and no two intervals that are in the same group intersect each other.

Return the minimum number of groups you need to make.
[Approach]
Brute Force(Vector Approach)
1> Sort the Given intervals based on the starting point in increaseing order and kepp a vector to get the ending of each group.
2> Now if a interval comes push the end into that vector
3> If a overlapping interval came update the end else make a new place and add that .
4> Return the size of the vector bcz that tells you about the Intervals

[Code]

```
class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<int> ends;

        for (auto& iv : intervals) {
            int l = iv[0], r = iv[1];
            bool placed = false;
            for (int i = 0; i < ends.size(); i++) {
                if (ends[i] < l) {
                    ends[i] = r;      // reuse this group
                    placed = true;
                    break;
                }
            }
            if (!placed) ends.push_back(r);  // open a new group
        }
        return ends.size();
    }
};
```

[Complexity]
Tc-n log n + n.g (where g is the groups which can be atmost n so thats almost n2 )
So on leetcode we get tle for this solution

Min Heap Approach
[Approach]
1> Sort the intervals based on increasing order of the first element.
2> Then get a priority queue which keeps the lowest element on the top so we dont have to traverse the loop to get the lowest side.
3>If you get the lowest side update that or add a new group and in the end return the size of pq
[Code]

```
class Solution {
public:// this question is talking about merging intervlals
    int minGroups(vector<vector<int>>& intervals) {
        int n = intervals.size();
        // sort based on starting position
        sort (intervals.begin(), intervals.end(),[](const vector<int>& v1 , const vector<int> &v2){
            return v1[0] < v2[0];
        });
        // define a min heap
        priority_queue< int , vector<int> , greater<int>> pq;
        int cnt  = 0;// cnt the no of useable subarrays
        for (vector<int> &vt : intervals){
            int start  = vt[0];
            int end = vt[1];
            if(!pq.empty() && start> pq.top()){
                pq.pop();

            }
              pq.push(end);
        }
return pq.size();
    }
};
```

[Complexity]
Tc - nlogn + nlogn for sort and for using the min heap
Sc -using priority queue which can be of max size of the intervals
