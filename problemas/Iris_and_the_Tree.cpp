/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 2e5 + 10;
const ll mod = 998244353;
const int LOG = 20;
ll n,w;
vector<ll> path;
int tin[N];
int tout[N];
int vis[N];
vector<ll> G[N];
void make(ll node){
    vis[node] = 1;
    tin[node] = path.size();
    path.pb(node);
    for(ll v : G[node]){
        if(!vis[v]){
            make(v);
        }
    }
    tout[node] = path.size();
    path.pb(node);
}
void solve(ll tc){
    cin >> n >> w;
    path.clear();
    repl(i,0,n+1){
        G[i].clear();
        tin[i] = -1;
        tout[i] = -1;
        vis[i] = 0;
    }
    repl(i,2,n+1){
        ll pi; cin >> pi;
        G[pi].pb(i);
        G[i].pb(i);
    }
    repl(i,1,n+1) sort(G[i].begin(),G[i].end());
    make(1);
    vector<set<ll>> ww(n+1);
    vector<vector<ll>> donde(n+1);
    // print(path);
    ll ini = 1ll;
    ll i = 0ll;
    while(i < path.size() and i != path.size()-1){
        ll fin = (ini%n)+1;
        i++;
        while(path[i] != fin){
            if(path[i]!=1) ww[ini].insert(path[i]), donde[path[i]].pb(ini);
            i++;
        }
        if(path[i]!=1) ww[ini].insert(path[i]), donde[path[i]].pb(ini);
        
        // dbg(w[ini].size());
        // for(ll x : w[ini]) cout << x << " ";
        // cout << "\n";
        ini++;
    }
    // repl(i,1,n+1){
    //     for(ll x : ww[i]){
    //         cout << x << " ";
    //     }
    //     cout << "\n";
    // }
    ll sum = 0ll;
    ll uwu = n;
    repl(i,2,n+1){
        ll x,y; cin >> x >> y;
        sum+=y;
        ll p1 = donde[x][0];
        ll p2 = donde[x][1];
        ww[p1].erase(x);
        ww[p2].erase(x);
        if(ww[p1].size() == 0) uwu--;
        if(ww[p2].size() == 0) uwu--;
        cout << 2 * sum + (uwu * (w - sum)) << " ";
    }
    cout << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}