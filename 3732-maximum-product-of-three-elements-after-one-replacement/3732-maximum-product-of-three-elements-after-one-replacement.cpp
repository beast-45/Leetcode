class Solution {
public:
    using LL = long long;
    long long maxProduct(vector<int>& nums) {
        LL maxN = INT_MIN;
        LL sMaxN = INT_MIN;
        for(int &num : nums){
            LL currNum = abs(num);
            if(currNum > maxN){
                sMaxN = maxN;
                maxN = currNum;
            }else if(currNum > sMaxN){
                sMaxN = currNum;
            }
        }
        long long result = 100000LL*maxN*sMaxN;
        return result;
    }
};