class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        long long n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            long long mx = INT_MIN;
            long long mn = INT_MAX;
            for (int j = i; j < n; j++) {
                mx = max((long long)nums[j], mx);
                mn = min((long long)nums[j], mn);
                sum += mx - mn;
            }
        }
        return sum;
    }
};
