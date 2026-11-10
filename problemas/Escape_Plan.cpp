/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct DSU{
    ll num;
    vector<ll> parent;
    vector<ll> sizes;
    DSU(ll nn){
        num = nn + 1;
        parent.resize(num + 1);
        sizes.resize(num + 1);
        repl(i,0,num + 1){
            parent[i] = i;
            sizes[i] = 1;
        }
    } 
    void join(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return;
        if(sizes[x] < sizes[y]){
            sizes[y] += sizes[x];
        }
        else{
            sizes[x] += sizes[y];
        }
        parent[y] = x;
    }
    ll find(ll a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
};
const int N = 5e5 + 10;
const int LOG  = 21;
int depth[N];
int up[N][LOG];
vector<ll> G[N];
ll ing[N];
void dfs(ll u){
    for(ll v : G[u]){
        depth[v] = depth[u] + 1;
        up[v][0] = u;
        repl(j,1,LOG){
            up[v][j] = up[up[v][j - 1]][j - 1];
        }
        dfs(v);
    }
}
ll get_lca(ll a, ll b){
    if(depth[a] < depth[b]) swap(a,b);
    ll k = depth[a] - depth[b];
    for(int j = LOG - 1; j >= 0; j--){
        if(k & (1 << j)){
            a = up[a][j];
        }
    }
    if(a == b) return a;
    for(int j = LOG - 1; j >= 0; j--){
        if(up[a][j] != up[b][j]){
            a = up[a][j];
            b = up[b][j];
        }
    }
    return up[a][0];
}
void solve(){
    ll n; cin >> n;
    vector<ll> pa(n + 2);
    DSU dsu(n + 1);
    repl(i,2,n+1){
        ll pi; cin >> pi;
        G[pi].push_back(i);
        ing[pi]++;
        pa[i] = pi;
    }
    dfs(1);
    vector<array<ll,2>> hojas;
    repl(i,1,n+1){
        if(ing[i] == 0){
            hojas.push_back({depth[i], i});
        }
    }
    // sort(hojas.rbegin(), hojas.rend());
    vector<ll> ans(n + 1,0);
    ans[hojas[0][1]] = 1;
    vector<ll> entra(n+1,0);
    entra[1] = 1;
    // for(auto x : hojas){
    //     print(x);
    // }
    repl(i,1,hojas.size()){
        ll a = hojas[i - 1][1];
        ll b = hojas[i][1];
        ll lca = get_lca(a,b);
        lca = dsu.find(lca);
        dbg2(a,b);
        dbg(lca);
        ans[b] = lca;
        dsu.join(pa[lca], lca);
        entra[lca]++;
    }
    repl(i,1,n+1){
        if(entra[i] > 1){
            cout << "*\n";
            return;
        }
    }
    repl(i,1,n+1){
        cout << ans[i] << " ";
    }
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}