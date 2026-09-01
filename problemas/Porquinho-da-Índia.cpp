/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
struct DSU
{
    map<ll,ll> parent;
    map<ll,ll> sizes;
    map<ll,ll> go;
    map<ll,array<ll,2>> hora;
    DSU(){
        parent.clear();
        sizes.clear();
        go.clear();
    };
    void add(ll a, ll b){
        parent[a] = a;
        sizes[a] = b;
        go[a] = 0;
        hora[a] = {0,0};
    }
    ll find(ll a){
        if(a == parent[a]) return a;
        return parent[a] = find(parent[a]);
    }
    void join(ll a, ll b){
        ll x = find(a);
        ll y = find(b);
        if(x == y) return;
        parent[x] = y;
        sizes[y] += sizes[x];
        hora[x] = hora[y];
    }
};
void solve(int tc){
    int n,m; cin >> n >> m;
    DSU dsu;
    vector<array<ll,2>> v(m);
    repl(i,0,m){
        ll a,b; cin >> a >> b;
        v[i] = {a,b};
        dsu.add(a,b);
    }
    vector<array<ll,3>> AC;
    set<ll> A;
    repl(i,0,m){
        char s; cin >> s;
        if(s == 'A'){
            ll a,b; cin >> a >> b;
            dsu.go[v[i][0]] = 1;
            dsu.hora[v[i][0]] = {a,b};
        }
        else if(s == 'T'){
            ll a; cin >> a;
            // dbg2(v[i][0],a);
            dsu.join(v[i][0],a);
        }
    }
    
    repl(i,0,m){
        ll who = v[i][0];
        ll pa = dsu.find(who);
        if(dsu.go[pa] and !A.count(pa)){
            A.insert(pa);
            AC.push_back({dsu.hora[pa][0], dsu.hora[pa][1], dsu.sizes[pa]});
        }
    }
    // dbg(AC.size());
    vector<array<ll,2>> time;
    for(auto x : AC){
        // dbg(x[2]);
        time.push_back({x[0], x[2]});
        time.push_back({x[0] + x[1], -x[2]});
    }
    ll ans = 0ll;
    ll cur = 0ll;
    sort(time.begin(),time.end());
    repl(i,0,time.size()){
        cur += time[i][1];
        ans = max(cur, ans);
    }
    cout << ans << "\n";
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