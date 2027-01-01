# First Bad Version

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

You are a product manager and currently leading a team to develop a new product. Unfortunately, the latest version of your product fails the quality check. Since each version is developed based on the previous version, all the versions after a bad version are also bad.

Suppose you have `n` versions `[1, 2,..., n]` and you want to find out the first bad one, which causes all the following ones to be bad.

You are given an API `bool isBadVersion(version)` which returns whether `version` is bad. Implement a function to find the first bad version. You should minimize the number of calls to the API.

 

Original
C++
 **Example 1:** 

```
Input: n = 5, bad = 4
Output: 4
Explanation:
call isBadVersion(3) -> false
call isBadVersion(5) -> true
call isBadVersion(4) -> true
Then 4 is the first bad version.

```

 **Example 2:** 

```
Input: n = 1, bad = 1
Output: 1

```

 

 **Constraints:** 

- `1 <= bad <= n <= 231 - 1`

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 21.87%)  
**Memory:** 7.9 MB (beats 29.81%)  
**Submitted:** 2027-01-01T08:46:35.978Z  

```cpp
            int mid=(high-low)/2+low;
        while(low<high){
        int high=n;
        int low=1;
public:
    int firstBadVersion(int n) {
class Solution {

// bool isBadVersion(int version);
// The API isBadVersion is defined for you.

```

---

[View on LeetCode](https://leetcode.com/problems/first-bad-version/)