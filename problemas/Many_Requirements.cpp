/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
// using namespace __gnu_pbds;
// typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
ll n,m,q;
vector<ll> v;
vector<vector<ll>> Q;
ll fuck(ll x, ll y){
    if(x == n){
        ll cur = 0ll;
        repl(i,0,q){
            ll ai = Q[i][0];
            ll bi = Q[i][1];
            ll ci = Q[i][2];
            ll di = Q[i][3];
            if(v[bi - 1] - v[ai - 1] == ci) cur += di;
        }
        return cur;
    }
    ll ans = 0ll;
    repl(i,y,m+1){
        v.push_back(i);
        ans = max(ans, fuck(x+1,i));
        v.pop_back();
    }
    return ans;
}
void solve(){
    cin >> n >> m >> q;
    Q.resize(q);
    repl(i,0,q){
        ll a,b,c,d; cin >> a >> b >> c >> d;
        Q[i] = {a,b,c,d};
    }
    cout << fuck(0,1) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}