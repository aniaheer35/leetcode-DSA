class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> mp;
        for (int i = 0; i < s.length(); i++) {
            mp[s[i]]++;
        }

        int count = 0;
        bool hasOdd = false;

        for (const auto& [key, value] : mp) {
            if (value % 2 == 0) {
                count += value;
            } else {
                count += value - 1;
                hasOdd = true; // Track that we have at least one leftover center char
            }
        }

        if (hasOdd) {
            count++;
        }

        return count;
    }
};
