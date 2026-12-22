class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;
        for (int i = 0; i < n; i++) {
            mp[s[i]]++;
        }

        int m = mp.size();   
        if (m <= k) return 0;

       
        vector<int> freq;
        for (auto& p : mp) {
            freq.push_back(p.second);
        }
        sort(freq.begin(), freq.end());
        int deletions = 0;
        for (int i = 0; i < m - k; i++) {
            deletions += freq[i];
        }

        return deletions;
    }
};
