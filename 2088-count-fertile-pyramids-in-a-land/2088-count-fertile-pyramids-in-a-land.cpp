class Solution {
public:
    int m , n;
    long long countPyramid(vector<vector<int>> &g){
        long long total = 0;
        for(int i=1 ; i<m ; i++){
            for(int j=1 ; j<n-1 ; j++){
                if(g[i][j] && g[i-1][j]){
                    g[i][j] = min(g[i-1][j-1],g[i-1][j+1])+1;
                    total += g[i][j] - 1;
                }
            }
        }
        return total;
    }
    int countPyramids(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        vector<vector<int>> flipped(grid.rbegin(),grid.rend());
        long long result = countPyramid(grid);
        result += countPyramid(flipped);
        return (int)result;
    }
};