class Solution {
public:
    unordered_map<int,int> dp ; 
    int climbStairs(int n) {
        if(n==1 || n==2) return n ; 

        auto it = dp.find(n) ; 
        if(it!=dp.end()) return it->second ; 

        int way1 = climbStairs(n-1) ; 
        int way2 = climbStairs(n-2) ; 
        int totalway = way1 + way2 ; 
        dp[n] = totalway ; 
        return totalway ; 
    }
};