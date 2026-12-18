class Solution {
public:
    int solve(vector<int>& num) {
        int n = num.size();
        if (n <= 2) return n;

        int l = 0;
        int length = 2;

        while (l < n - 1) {
            long long diff = (long long)num[l + 1] - num[l];
            int count = 0;
            int r = l + 1;
            int next_l = l + 1;

            while (r < n) {
                long long expected = (long long)num[l] + (long long)(r - l) * diff;
                if (num[r] != expected) {
                    count++;
                    if (count == 1) {
                        next_l = r - 1; // Next window starts where the break happened
                    }
                    if (count > 1) {
                        break;
                    }
                }
                length = max(length, r - l + 1);
                r++;
            }
            if (r == n) break; // Reached the end, no longer window possible
            l = max(l + 1, next_l);
        }
        return length;
    }

    int longestArithmetic(vector<int>& num) {
        int ans = solve(num);
        reverse(num.begin(), num.end());
        ans = max(ans, solve(num));
        return ans;
    }
};
