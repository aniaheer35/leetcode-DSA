class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size() ; 
        string p = "" ; 
        for(int i = 0 ; i < n ; i++ ){
               p += words[i] ; 
               if(p == s ){
                return true ; 
               }
        }

        return false ;
    }
};