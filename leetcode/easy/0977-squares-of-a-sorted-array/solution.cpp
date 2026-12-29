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