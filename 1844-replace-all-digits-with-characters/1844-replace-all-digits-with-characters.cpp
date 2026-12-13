class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length();
        for(int i=0 ; i<n ; i++){
            if(i%2 == 0 && i+1 < n){
                s[i+1] = s[i] + (s[i+1]-'0');
            }
        }
        return s;
    }
};