/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct RangeBIT{
    int n;
    vector<ll> bit1, bit2;
    RangeBIT(int nn){
        n = nn;
        bit1.assign(n + 1,0);
        bit2.assign(n + 1,0);
    }
    void add_one(vector<ll> &b, int x, ll val){
        for (int i = x; i <= n; i+= (i&(-i))){
            b[i] += val;
        }
    }
    void add(int l, int r, ll val){
        add_one(bit1, l, val);
        add_one(bit1, r + 1, -val);
        add_one(bit2, l, l * val);
        add_one(bit2, r + 1, -(r + 1) * val);
    }
    ll sum_one(const vector<ll> &b, int x){
        ll ans = 0ll;
        for (int i = x; i > 0; i -= (i&(-i))){
            ans += b[i];
        }
        return ans;
    }

    ll sum(int x){
        return (x + 1) * sum_one(bit1,x) - sum_one(bit2, x);
    }
    ll query(int l, int r){
        return sum(r) - sum(l - 1);
    }
};
void solve(int tc){
    int n, m; cin >> n >> m;
    RangeBIT bit(n+2);
    repl(i,0,m){
        int t; cin >> t;
        if(t == 1){
            int l, r; 
            cin >> l >> r;
            ll val; cin >> val;
            bit.add(l,r,val);
        }
        else{
            int l, r; cin >> l >> r;
            cout << bit.query(l,r) << "\n";
        }
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}