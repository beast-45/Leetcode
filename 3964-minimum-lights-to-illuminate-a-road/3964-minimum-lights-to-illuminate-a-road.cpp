class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n,0);
        for(int i=0 ; i<n ; i++){
            if(lights[i] != 0){
                int lIndex = max(0,i-lights[i]);
                int rIndex = min(n-1,i+lights[i]);
                diff[lIndex] += 1;
                if(rIndex+1 < n) diff[rIndex+1] -= 1;
            }
        }
        int count = 0 , cumSum = 0;
        for(int i=0 ; i<n ; i++){
            cumSum += diff[i];
            if(cumSum == 0){
                count += 1;
                cumSum += 1;
                int r = min(n-1,i+2);
                if(r+1<n) diff[r+1] -= 1;
            }
        }
        return count;
    }
};