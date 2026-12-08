class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            sum += nums[i];
        }

        long long presum = 0;
        long long sufsum = sum;
        long long mindiff = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            presum += nums[i];
            sufsum -= nums[i];

            long long leftAvg = presum / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : sufsum / (n - i - 1);
            long long diff = abs(leftAvg - rightAvg);

            if (diff < mindiff) {
                ans = i;
                mindiff = diff;
            }
        }
        return ans;
    }
};
