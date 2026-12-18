class Solution {
public:
    long long countPairs(vector<int>& nums, int d) {
        int n = nums.size();
        vector<int> vec(n);
        
        for (int i = 0; i < n; i++) {
            int sum = 0;
            int x = nums[i];
            while (x > 0) {
                sum += x % 10;
                x /= 10;
            }
            vec[i] = sum;
        }
        
        long long count = 0;
        vector<int> freq(82, 0); 
        
        for (int j = d; j < n; j++) {
            freq[vec[j - d]]++; 
            count += freq[vec[j]];
        }
        
        return count;
    }
};
