#include <bits/stdc++.h>
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define dbg(x) cout << #x << " " << x << endl
#define dbg2(x, y) cout << #x << " " << #y<< " " << x << " " << y<< endl
#define ll long long 
using namespace std;
struct DSU{
    vector<ll> parent, sizes;
    DSU(){};
    DSU(ll n){
        parent.resize(n+1);
        sizes.resize(n+1);
        repl(i,0,n+1){
            parent[i] = i;
            sizes[i] = 1;
        }
    }
    ll find(ll a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
    bool unite(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return false;
        // num--;
        if(sizes[x] < sizes[y]){
            swap(x,y);
        }
        sizes[x]+=sizes[y];
        parent[y]=parent[x];
        return true;
    }
};

ll n,m,k,ans;
vector<vector<pair<ll,ll>>> mst,graph;
set<pair<ll,ll>> st;
// set<pair<ll,ll>> bridge;
vector<ll> vis;

// void dfs(ll node,ll parent=-1){
//     vis[node]=1;
//     for(auto x : mst[node]){
//         ll u=x.first;
//         ll c=x.second;
//         if(u==parent){
//             continue;
//         }
//         if(st.count({node,u}) ){
//             if(!vis[u])dfs(u,node);
//         }
//         else{
//             for(auto x : )
//         }
//     }
// }

void solve(){
    st.clear();
    cin>>n>>m>>k;
    vector<pair<pair<ll,ll>,ll>> edges;
    vis.assign(n+1,0);
    mst.assign(n+1,{});
    graph.assign(n+1,{});
    vector<ll>pesos;
    priority_queue<pair<pair<ll,ll>,ll>> pq;
    for(ll i =0; i < m ;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        pesos.push_back(c);
        edges.push_back({{a,b},c});
        graph[a].push_back({b,c});
        graph[b].push_back({a,c});
        pq.push(edges.back());
    }
    DSU dsu(n);
    ans = 0;
    // ll ans=1e9;
    ll ok = 0;
    while(!pq.empty()){
        auto x = pq.top();
        pq.pop();
        ll u,v,c;
        u =x.first.first;
        v = x.first.second;
        c = x.second;//peso
        // dbg2(u, v);
        if(dsu.unite(u,v)){
            if(c >= k){
                ll diff = abs(c-k);
                // dbg(diff);
                ans += diff;
                ok ++;
            }
        }
    }
    if(ok <= 1){
        ans = 1e9;
        repl(i,0,pesos.size()){
            // dbg(pesos[i]);
            ll diff = abs(pesos[i]- k);
            ans = min(ans, diff);
        }
    }
    cout << ans << '\n';
    
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}
