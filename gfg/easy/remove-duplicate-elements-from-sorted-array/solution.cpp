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