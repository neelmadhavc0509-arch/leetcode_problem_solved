# 3Sum

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an integer array nums, return all the triplets `[nums[i], nums[j], nums[k]]` such that `i != j`, `i != k`, and `j != k`, and `nums[i] + nums[j] + nums[k] == 0`.

Notice that the solution set must not contain duplicate triplets.

 

Original
C++
 **Example 1:** 

```
Input: nums = [-1,0,1,2,-1,-4]
Output: [[-1,-1,2],[-1,0,1]]
Explanation: 
nums[0] + nums[1] + nums[2] = (-1) + 0 + 1 = 0.
nums[1] + nums[2] + nums[4] = 0 + 1 + (-1) = 0.
nums[0] + nums[3] + nums[4] = (-1) + 2 + (-1) = 0.
The distinct triplets are [-1,0,1] and [-1,-1,2].
Notice that the order of the output and the order of the triplets does not matter.

```

 **Example 2:** 

```
Input: nums = [0,1,1]
Output: []
Explanation: The only possible triplet does not sum up to 0.

```

 **Example 3:** 

```
Input: nums = [0,0,0]
Output: [[0,0,0]]
Explanation: The only possible triplet sums up to 0.

```

 

 **Constraints:** 

- `3 <= nums.length <= 3000`
- `-105 <= nums[i] <= 105`

## Solution

**Language:** C++  
**Runtime:** 52 ms (beats 38.91%)  
**Memory:** 29.1 MB (beats 38.76%)  
**Submitted:** 2026-12-24T10:51:09.175Z  

```cpp
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        /*
        int n=nums.size();
        vector<vector<int>> ans;
        
        for(int i=0;i<n;i++){
             for(int j=i+1;j<n;j++){
                 for(int k=j+1;k<n;k++){
                    if( nums[i]+nums[j]+nums[k]==0) {
                        vector<int> v;
                        v.push_back(nums[i]);    v.push_back(nums[j]);   v.push_back(nums[k]);

                        sort(v.begin(),v.end());
                        if(find(ans.begin(),ans.end(),v)==ans.end())
                          ans.push_back(v);
                    }
        }
        }
        }
        return ans;
        */
        int n=nums.size();
        vector<vector<int>> ans;
        sort(nums.begin(),nums.end());

        for(int i=0;i<n-2;i++){
           if(i>0 && nums[i]==nums[i-1])  continue;
           int j=i+1;
           int k=n-1;
           while(j<k){
                int sum=nums[i]+nums[j]+nums[k];
                if(sum==0) {
                    ans.push_back({nums[i],nums[j],nums[k]});

                    while(j<k && nums[j]==nums[j+1])  j++;

                     while(j<k && nums[k]==nums[k-1])  k--;

                     j++;  k--;
                }
                else if(sum<0) j++;
                else k--;
                
           }
        }
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/3sum/)