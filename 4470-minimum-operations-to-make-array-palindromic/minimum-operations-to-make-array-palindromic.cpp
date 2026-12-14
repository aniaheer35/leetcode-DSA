class Solution {
    unordered_map<int, int> parent;

    int find(int x) {
        if (parent.find(x) == parent.end()) {
            return parent[x] = x;
        }
        if (parent[x] != x) {
            parent[x] = find(parent[x]); // Path compression
        }
        return parent[x];
    }

public:
    int minOperations(vector<int>& nums) {
        int l = 0, r = nums.size() - 1;
        int count = 0;

        while (l < r) {
            if (nums[l] != nums[r]) {
                int rootL = find(nums[l]);
                int rootR = find(nums[r]);
                if (rootL != rootR) {
                    parent[rootL] = rootR;
                    count++;
                }
            }
            l++;
            r--;
        }

        return count;
    }
};
