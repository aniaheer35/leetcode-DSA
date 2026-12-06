class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        int n = nums.size();

        for (int j = 0; j < k; j++) {
            vector<int> vec=nums;
            if (nums[0] <= nums[1]) {
                vec[0]--;
            } 
            for (int i = 1; i < n - 1; i++) {
                if (i < n - 1 && (nums[i] > nums[i - 1]) &&
                    (nums[i] <= nums[i + 1])) {
                     continue ; 
                } else if ((nums[i] > nums[i - 1]) && (nums[i] > nums[i + 1])) {
                    vec[i]++ ;
                }
                 else if((nums[i] <= nums[i-1]) && (nums[i] <= nums[i+1])) {
                    vec[i]-- ;
                }
            }
            if (nums[n - 1] > nums[n - 2]) {
                vec[n-1]++ ;
            } 
            nums = vec;
        }
        return nums;
    }
};