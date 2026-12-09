class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int m = s.length() , n = sub.length();
        unordered_map<char,unordered_set<char>> mp;
        for(auto &map : mappings){
            mp[map[0]].insert(map[1]);
        }
        for(int i=0 ; i<=m-n ; i++){
            int matched = 0;
            for(int j=0 ; j<n ; j++){
                if(s[i+j] == sub[j]) matched += 1;
                else{
                    if(mp.find(sub[j]) != mp.end() && mp[sub[j]].count(s[i+j])) matched += 1;
                    else break;
                }
            }
            if(matched == n) return true;
        }
        return false;
    }
};