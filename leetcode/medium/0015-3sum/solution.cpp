class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<vector<int>>result;
        
        for(int i=0;i<n-2;i++){
            if(i>0 && nums[i]==nums[i-1]){
                continue;
            }
            int j=i+1;
            int k=n-1;
            int sum=-1*nums[i];
            while(j<k){
                int s=nums[j]+nums[k];
                if(s==sum){
                    result.push_back({nums[i],nums[j],nums[k]});
                    

                    while(j<k && nums[j]==nums[j+1]){
                    j++;
                    }
                    while(j<k && nums[k]==nums[k-1]){
                    k--;
                    }

                    j++;
                    k--;    
                }else if(s<sum){
                    j++;
                }
                else{
                    k--;
                }
                
                
            } 


                

            

        }
        return result;
        
    }
};