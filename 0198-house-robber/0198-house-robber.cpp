class Solution {
public:
    
    int rob(vector<int>& nums) {
        int prepre = 0 ; 
        int pre = 0 ; 
        for(int it : nums){
            int curr = max(pre,prepre+it) ; 
            prepre = pre ; 
            pre = curr ; 
        }

        return pre ; 
    }
};