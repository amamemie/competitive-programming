/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N =15;
vector<array<ll,2>> G[N];int vis[N];
ll dfs(ll val, ll u, ll p){
    ll mini = 1e9;
    for(auto x : G[u]){
        ll v = x[1];
        ll w = x[0];
        if(u == p) continue;
        ll cur = (val ^ w);
        return 0ll;

        mini = min(mini, dfs(cur,v,u));
    }
    vis[u] = mini;
    return mini;
}

void solve(){
    int n,m; cin >> n >> m;
    repl(i,0,n+1) vis[i] = -1;
    repl(i,0,m){
        ll a, b, c;
        cin >> a >> b >> c;
        G[a].push_back({c,b});
        G[b].push_back({c,a});
    }
    ll ans = 0ll;
    cout << dfs(0,1,0) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}