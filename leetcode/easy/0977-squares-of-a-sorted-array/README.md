# Squares of a Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given an integer array `nums` sorted in **non-decreasing** order, return *an array of **the squares of each number** sorted in non-decreasing order*.

 

Original
C++
 **Example 1:** 

```
Input: nums = [-4,-1,0,3,10]
Output: [0,1,9,16,100]
Explanation: After squaring, the array becomes [16,1,0,9,100].
After sorting, it becomes [0,1,9,16,100].

```

 **Example 2:** 

```
Input: nums = [-7,-3,2,3,11]
Output: [4,9,9,49,121]

```

 

 **Constraints:** 

- `1 <= nums.length <= 104`
- `-104 <= nums[i] <= 104`
- `nums` is sorted in **non-decreasing** order.

 

 **Follow up:** Squaring each element and sorting the new array is very trivial, could you find an `O(n)` solution using a different approach?

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 62.87%)  
**Memory:** 31.9 MB (beats 5.18%)  
**Submitted:** 2026-12-29T16:37:53.020Z  

```cpp
class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        vector<int> a; // negative
        vector<int> b; // positive
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                a.push_back(nums[i]);
            } else {
                b.push_back(nums[i]);
            }
        }
        if (a.size() == 0) {//only positive 
            
            for (int i = 0; i < n; i++) {
                nums[i] = nums[i] * nums[i];
                
            }
            return nums;
        }
        if (b.size() == 0) {//only negative
            
            for (int i = 0; i < n; i++) {
                nums[i] = nums[i] * nums[i];
                
            }
            reverse(nums.begin(), nums.end());
            return nums;
        }

        

        else {

            int idx = 0;
            int M = b.size();
            int N = a.size();
            int i = 0;
            int j = 0;
            for (int i = 0; i < N; i++) {
                a[i] = a[i] * a[i];
                
            }
            reverse(a.begin(), a.end());

            for (int j = 0; j < M; j++) {
                b[j] = b[j] * b[j];
            }
            while (i < N && j < M) {
                if (a[i] < b[j]) {
                    nums[idx] = a[i];
                    i++;
                    idx++;

                } else {
                    nums[idx] = b[j];
                    j++;
                    idx++;
                }
            }
            while (i < N) {
                nums[idx] = a[i];
                i++;
                idx++;
            }
            while (j < M) {
                nums[idx] = b[j];
                j++;
                idx++;
            }
        }

        return nums;
    };
};    
```

---

[View on LeetCode](https://leetcode.com/problems/squares-of-a-sorted-array/)