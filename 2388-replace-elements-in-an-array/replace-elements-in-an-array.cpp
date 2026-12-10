class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        unordered_map<int , int> mp ; 
        for(int i = 0 ; i < nums.size() ; i++ ){
            mp[nums[i]] = i  ; 
        }

        for(int i  =0  ; i < op.size() ; i++ ){ 
            int idx = mp[op[i][0]] ; 
            nums[idx] = op[i][1] ; 
            mp.erase(op[i][0]) ; 
            mp[nums[idx]] = idx ; 
        }
        return nums ; 
    }
};