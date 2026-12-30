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