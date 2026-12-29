class Solution {
public:
    int solve(int n , int mask , vector<int> &indegree , vector<int> &score , vector<vector<int>> &g , vector<int> &dp){
        int setBits = __builtin_popcount(mask);
        if(setBits == n) return 0;
        if(dp[mask] != -1) return dp[mask];
        int pos = setBits + 1;
        int maxS = 0;
        for(int i=0 ; i<n ; i++){
            if(mask & (1<<i)) continue;
            if(indegree[i] != 0) continue;
            for(int &v : g[i]) indegree[v] -= 1;
            maxS = max(maxS,score[i]*pos+solve(n,mask|(1<<i),indegree,score,g,dp));
            for(int &v : g[i]) indegree[v] += 1;
        }
        return dp[mask] = maxS;
    }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n,0);
        for(auto &e : edges){
            adj[e[0]].push_back(e[1]);
            indegree[e[1]] += 1;
        }
        vector<int> dp(1<<n,-1);
        return solve(n,0,indegree,score,adj,dp);
    }
};