class Solution {
public:
    unordered_map<int, int> dp;
    int climbStairs(int n) {
        int prepre = 0 ; 
        int pre = 1 ; 
        int curr = pre + prepre ; 
        int c = 1 ; 
        while(c<n){
            prepre = pre ;
            pre = curr  ;
            curr = pre + prepre ; 
            c++;
        }
        return curr ; 
    }
};