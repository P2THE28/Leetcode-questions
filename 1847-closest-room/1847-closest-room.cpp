class Solution {
public:
    vector<int> closestRoom(vector<vector<int>>& rooms, vector<vector<int>>& queries) {
        int n = rooms.size() ; 
        int k = queries.size() ;
        vector<vector<int>> room , qr ;
        vector<int> ans(k) ; 

        for(auto r : rooms) room.push_back({r[1],r[0]}) ;  // O(n)
        sort(room.rbegin(),room.rend()) ; // o(nlogn)

        for(int i = 0 ; i < queries.size() ; i++) qr.push_back({queries[i][1],queries[i][0],i}) ; //O(q)
        sort(qr.rbegin(),qr.rend()) ; // O(qlogq) 

        set<int> s ; 
        int r = 0 ; 
        for(auto q : qr ){
            while(r < n && room[r][0]>=q[0]){
                s.insert(room[r][1]) ; 
                r++;
            }

            auto id = s.lower_bound(q[1]) ; 
            int id1 = -1 , id2 = -1 ; 

            if(id!=s.end()){
                id1 = *id ;
            }
            if(id!=s.begin()){
                id2= *prev(id) ; 
            }

            if(id1==-1){
                ans[q[2]] = id2 ; 
            }else if (id2==-1){
                ans[q[2]] = id1 ; 
            }else if (abs(q[1]-id1)<abs(q[1]-id2)){
                ans[q[2]] = id1 ; 
            }else {
                ans[q[2]] = id2 ; 
            }
        }
        return ans ; 
    }
};