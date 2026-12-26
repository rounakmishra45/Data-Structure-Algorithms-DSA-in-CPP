# Remove Duplicates Sorted Array

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given a sorted array **arr[]** containing positive integers, remove all duplicate elements from this array such that each element appears only once. Return an array containing these distinct elements in the same order as they appeared in the original array. **Examples :** 

```
Input: arr[] = [2, 2, 2, 2, 2]
Output: [2]
Explanation: After removing all the duplicates only one instance of 2 will remain i.e. [2] so modified array will contains 2 at first position and you should return array containing [2] after modifying the array.

``` ```
Input: arr[] = [1, 2, 4]
Output: [1, 2, 4]
Explanation: As the array does not contain any duplicates so you should return [1, 2, 4].
```

## Solution

**Language:** C++  
**Runtime:** N/A  
**Memory:** N/A  
**Submitted:** 2026-12-26T14:02:50.497Z  

```cpp
class Solution {
  public:
    vector<int> removeDuplicates(vector<int> &arr) {
      // code here
      int high = 1;
      int low = 0;
      int n = arr.size();
      while (high < n) {
        if (arr[high] == arr[high - 1]) {
          high++;
          continue;
        }
        // unique
        arr[low + 1] = arr[high];
        low++;
        high++;
      }
      arr.resize(low + 1);

      return arr;
    }
};
```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/remove-duplicate-elements-from-sorted-array/1)