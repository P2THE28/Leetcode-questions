class Solution {
public:
    unordered_map<int,int> dp ; 
    int dphelper(int idx , vector<int>& nums){
        if(idx==0 || idx==1) return nums[idx] ; 
        if(idx==-1) return INT_MIN ;  
        auto it = dp.find(idx) ; 
        if(it!=dp.end()) return it->second ; 

        int p1 = dphelper(idx-2,nums) ; 
        int p2 = dphelper(idx-3,nums) ; 

        int ans = max(nums[idx]+p1,nums[idx]+p2) ;
        dp[idx] = ans ; 
        return ans ;  
    }

    int rob(vector<int>& nums) {
        int n = nums.size()-1 ; 
        int p1 = dphelper(n , nums) ; 
        int p2 = dphelper(n-1,nums) ;

        return max(p1,p2) ; 
    }
};