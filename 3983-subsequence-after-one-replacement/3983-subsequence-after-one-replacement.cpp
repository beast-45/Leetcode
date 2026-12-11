class Solution{
public:
    bool canMakeSubsequence(string s,string t){
        int m=s.length();
        int n=t.length();

        vector<int>left(m+1,n+1);
        left[0]=0;
        int j=0;
        for(int i=0 ; i<m ; i++){
            while(j<n&&t[j]!=s[i]){
                j++;
            }
            if(j<n){
                left[i+1]=j+1;
                j++;
            }else{
                break;
            }
        }

        if(left[m]<=n)return true;

        vector<int>right(m+1,-1);
        right[m]=n;
        j=n-1;
        for(int i=m-1 ; i>=0 ; i--){
            while(j>=0&&t[j]!=s[i]){
                j--;
            }
            if(j>=0){
                right[i]=j;
                j--;
            }else{
                break;
            }
        }

        for(int i=0 ; i<m ;  i++){
            if(left[i]<=n&&right[i+1]!=-1){
                if(left[i]<right[i+1]){
                    return true;
                }
            }
        }

        return false;
    }
};
