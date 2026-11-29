class Solution {
public:
    vector<int> parent;
    vector<int> rank;
    int find(int x){
        if(parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }
    void unionf(int x , int y){
        int xp = find(x);
        int yp = find(y);
        if(xp == yp) return;
        if(rank[xp] > rank[yp]){
           parent[yp] = xp;
        }else if(rank[yp] > rank[xp]){
            parent[xp] = yp;
        }else{
            parent[xp] = yp;
            rank[yp] += 1;
        }
    }
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions, vector<vector<int>>& requests) {
        parent.resize(n);
        rank.resize(n,0);
        for(int i=0 ; i<n ; i++){
            parent[i] = i;
        }
        vector<bool> result;
        for(auto &request : requests){
            int a = request[0] , b = request[1];
            int ap = find(a) , bp = find(b);
            bool friends = true;
            for(auto &res : restrictions){
                int cp = find(res[0]) , dp = find(res[1]);
                if((cp == ap && dp == bp) || (cp == bp && dp == ap)){
                    friends = false;
                    break;
                }
            }
            if(friends) unionf(a,b);
            result.push_back(friends);
        }
        return result;
    }
};