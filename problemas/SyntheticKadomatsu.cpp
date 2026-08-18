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
ll n,a,b,c;
vector<ll> v;
vector<ll> w;
vector<ll> used;
ll fuck(ll x){
    if(x == 3) return 0;
    ll ans = 1e9;
    repl(i,0,(1<<n)){
        if(i == 0) continue;
        ll cur = 0;
        bool ok = true;
        
        repl(j,0,n){
            if(i&(1<<j)){
                cur += v[j];
                if(used[j] == 1) ok = false;
            }
            
        }
        // dbg2(i,x);
        if(ok){
            // dbg(cur);
            ll c = 0;
            repl(j,0,n){
                if(i&(1<<j)) used[j] = 1, c++;
            }
            ans = min(ans, fuck(x+1) + abs(w[x] - cur) + ((c-1)*10));
            repl(j,0,n){
                if(i&(1<<j)) used[j] = 0;
            }
            // dbg(ans);
        }
    }
    return ans;
}
void solve(){
    cin >> n;
    w.resize(3);
    repl(i,0,3) cin >> w[i];
    // print(w);
    v.resize(n);
    used.resize(n);
    repl(i,0,n) cin >> v[i], used[i] = 0;
    // print(v);
    cout << fuck(0) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}