class Solution {
public:
   
    int reverseNum(int num) {
        int rev = 0;
        while (num > 0) {
            rev = rev * 10 + (num % 10);
            num /= 10;
        }
        return rev;
    }

    int findMirrorException(vector<int>& nums) {
        int n = nums.size();
        
        for (int i = 0; i < n; i++) {
            int target = reverseNum(nums[i]);
            bool foundMirror = false;

            for (int j = 0; j < n; j++) {
         
                if (nums[j] == target) {
                    foundMirror = true;
                    break;
                }
            }
            if (!foundMirror) {
                return nums[i];
            }
        }

        return -1;
    }
};
