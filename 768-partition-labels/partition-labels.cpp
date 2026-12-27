class Solution {
public:
    vector<int> partitionLabels(string s) {

        int n = s.size();

        unordered_map<char, int> mp;

        for(int i = 0; i < n; i++) {
            mp[s[i]] = i;
        }

        vector<int> vec;

        int count = 0;
        int end = 0;

        for(int i = 0; i < n; i++) {

            end = max(end, mp[s[i]]);
            count++;

            if(i == end) {
                vec.push_back(count);
                count = 0;
            }
        }

        return vec;
    }
};