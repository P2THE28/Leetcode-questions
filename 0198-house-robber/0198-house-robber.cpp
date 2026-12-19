class Solution {
public:
    map<int,pair<int,int>> dp ; 
    pair<int,int> dphelper(int idx , vector<int>& nums){
        if(idx==0 || idx==1) return {nums[idx],INT_MIN} ; 
        if(idx==-1) return {INT_MIN,INT_MIN} ; 
        auto it = dp.find(idx) ; 
        if(it!=dp.end()) return it->second ; 

        pair<int,int> p1 = dphelper(idx-2,nums) ; 
        pair<int,int> p2 = dphelper(idx-3,nums) ; 

        int max1 = max(p1.first,p1.second) ; 
        int max2 = max(p2.first,p2.second) ; 
        pair<int,int> ans = {nums[idx]+max1,nums[idx]+max2} ;
        dp[idx] = ans ; 

        return ans ;  
    }

    int rob(vector<int>& nums) {
        int n = nums.size()-1 ; 
        pair<int,int> p1 = dphelper(n , nums) ; 
        pair<int,int> p2 = dphelper(n-1,nums) ;
        int max1 = max(p1.first,p1.second) ; 
        int max2 = max(p2.first,p2.second) ; 
        return max(max1,max2) ; 
    }
};