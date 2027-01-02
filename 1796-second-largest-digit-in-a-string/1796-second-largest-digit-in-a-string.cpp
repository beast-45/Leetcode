class Solution {
public:
    int secondHighest(string s) {
        if(s.length() == 0) return -1;
        priority_queue<int,vector<int>> pq;
        for(char &ch : s){
            if(isdigit(ch)){
                pq.push(ch-'0');
            }
        }
        if(pq.size() == 0) return -1;
        int largest = pq.top();
        while(!pq.empty() && pq.top() == largest){
            pq.pop();
        }
        return pq.empty() ? -1 : pq.top();
    }
};