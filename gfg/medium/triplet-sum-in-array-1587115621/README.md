# Triplet Sum in Array

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given an array **arr[]** and an integer **target**, find if there exists a triplet in the array whose sum equals the given target.

 **Examples:** 

```
Input: arr[] = [1, 4, 45, 6, 10, 8], target = 13
Output: true 
Explanation: The triplet {1, 4, 8} sums up to 13.
``` ```
Input: arr[] = [1, 2, 4, 3, 6, 7], target = 10
Output: true 
Explanation: The triplets {1, 3, 6} and {1, 2, 7} both sum to 10. 
``` ```
Input: arr[] = [40, 20, 10, 3, 6, 7], target = 24
Output: false 
Explanation: No triplet in the array sums to 24.
```

## Solution

**Language:** C++  
**Runtime:** 0.13 s  
**Memory:** N/A  
**Submitted:** 2026-12-30T14:52:24.620Z  

```cpp
class Solution {
  public:
    bool hasTripletSum(vector<int> &arr, int target) {
      // Code Here
      
      int n = arr.size();
      sort(arr.begin(),arr.end());
      for (int i = 0; i < n; i++) {
        int sum = target - arr[i];
        int j = i + 1;
        int k = n - 1;
        while (j < k) {
          if (arr[j] + arr[k] == sum) {
            return true;
          }
          if (arr[j] + arr[k] < sum) {
            j++;
          } else {
            k--;
          };
        }
      }
      return false;
    }
    
    
    
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/triplet-sum-in-array-1587115621/1)