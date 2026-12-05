class Solution {
public:
    string resultingString(string s) {
        string temp = "";
        for(char &c : s){
            if(!temp.empty() && (abs(temp.back()-c) == 1 || abs(temp.back()-c) == 25)){
                temp.pop_back();
                continue;
            }
            temp += c;
        }
        return temp;
    }
};