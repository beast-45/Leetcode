class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> freq(n+1,0);
        int minP = INT_MAX;
        for(int i=0 ; i<n ; i++){
            freq[items[i][0]] += 1;
            minP = min(minP,items[i][1]);
        }
        vector<int> factorSum(n+1,0);
        for(int f=1 ; f<=n ; f++){
            for(int k=f ; k<=n ; k+=f){
                factorSum[f] += freq[k];
            }
        }
        vector<pair<int,int>> pairUnits;
        for(auto &item : items){
            int f = item[0] , p = item[1];
            int count = factorSum[f] - 1;
            if(count > 0 && p < 2*minP){
                pairUnits.push_back({p,count});
            }
        }
        sort(begin(pairUnits),end(pairUnits));
        int result = 0;
        for(auto &[price,factorCount] : pairUnits){
            int canBeTaken = min(budget/price,factorCount);
            budget -= (canBeTaken*price);
            result += (canBeTaken*2);
        }
        result += budget/minP;
        return result;
    }
};