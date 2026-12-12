class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size() ; 
        sort(nums.begin() , nums.end()) ; 
        int l = 0  ; 
        int r = n-1 ; 
        int count = 0 ; 
        vector<int> vec ; 

        while(count < 3){
            if(abs(nums[l]) >= abs(nums[r])){
                vec.push_back(nums[l]) ;
                l++ ; 
                count++ ;  
            }
            else{
                 vec.push_back(nums[r]) ;
                r-- ; 
                count++ ;
            }
        }
        long long twoProd = 1LL * vec[0] * vec[1];
        long long rep = (twoProd >= 0) ? 100000LL : -100000LL;
        long long withRep = twoProd * rep;
        long long withoutRep = 1LL * vec[0] * vec[1] * vec[2];

        return max(withRep, withoutRep);
    }
};