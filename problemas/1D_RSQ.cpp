/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

struct BIT{
    int n; 
    vector<ll> bit;
    BIT(int _n){
        n = _n;
        bit.assign(n + 1, 0);
    }
    void add(int x, ll val){
        for (int i = x; i <= n; i += (i&(-i))){
            bit[i] += val;
        }
    }
    ll sum(int x){
        ll ans = 0ll;
         for (int i = x; i > 0; i -= (i&(-i))){
            ans += bit[i];
        }
        return ans;
    }
    ll query(int l, int r){
        return sum(r) - sum(l - 1);
    }
};
void solve(int tc){
    int n, q; cin >> n >> q;
    BIT bit(n);
    repl(i,1,n+1){
        ll x; cin >> x;
        bit.add(i,x);
    }
    vector<ll> ans;
    repl(i,0,q){
        int t; cin >> t;
        if(t == 0){
            int l, r; cin >> l >> r;     
            ans.push_back(bit.query(l,r));
        }
        else{
            int x; ll y; cin >> x >> y;
            ll cur = bit.query(x,x);
            bit.add(x,y - cur);
        }
    }
    repl(i,0,ans.size()){
        cout << ans[i] << (i + 1 == ans.size() ? "" : "\n");
    }
    
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("rsq.in", "r", stdin);
    freopen("rsq.out", "w", stdout);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}