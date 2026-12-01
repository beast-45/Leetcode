class Solution {
    using ll = long long;
    ll a, b, c;
public:
    auto func(ll n){
        ll total = 0;
        // cout<<a<<b<<c<<endl;
        if(a>0 && b>0 && c>0) total = n/a + n/b + n/c - n/lcm(a,b) - n/lcm(b,c) - n/lcm(a,c) + n/lcm(a,lcm(b,c));
        // cout<<total<<endl;
        return total;
    }
    auto ugly(ll n){
        return (n%a==0 || n%b==0 || n%c==0);
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        this->a = a, this->b = b, this->c = c;
        ll l = 1, r = 2e9;


        while(l<=r){
            ll mid = l + (r-l)/2;
            if(func(mid) == n){
                while(!ugly(mid)){
                    mid--;
                }
                return (int)mid;
            }
            else if(func(mid)<n){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        } 
        return -1;
    }
};