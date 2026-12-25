class Solution {
  public:
    vector<int> twoSum(vector<int>& arr, int target) {
        // code here
        int n=arr.size();
        int i=0;
        int j=n-1;
        while (i<j){
            int Sum=arr[i]+arr[j];
            if(Sum==target){
                return {i+1,j+1};
            }
            if(Sum>target){
                j--;
            }
            else if(Sum<target){
                i++;
            }
        }
        
        return {-1,-1};
    }
};