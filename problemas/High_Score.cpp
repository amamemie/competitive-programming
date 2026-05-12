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
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 2510;
const ll mod = 1e9 + 7;
const int LOG = 30;
vector<vector<int>> G[N];
struct Edge
{
    int u, v, w;
};

void solve(){
    int n, m; cin >> n >> m;
    vector<Edge> paths(m);
    repl(i,0,m){
        int a,b,x; cin >> a >> b >> x;
        paths[i] = {a,b,x};
        G[a].pb({b,x}); 
    }
    vector<int> dist(n+1,INT_MIN);
    dist[1] = 0;
    repl(i,1,n){
        for (auto &e : paths) {
            if (dist[e.u] != INT_MIN) {
                dist[e.v] = max(dist[e.v], dist[e.u] + e.w);
            }
        }
    }
    bool infinite = false;
    for (auto &e : paths) {
        if (dist[e.u] != INT_MIN && dist[e.v] < dist[e.u] + e.w) {
            infinite = true;
        }
    }
    if(infinite) {
        cout << "-1\n";
    }
    else{
        cout << dist[n] << "\n";
    }

}
int main() { 
    fast_io;
    int t = 1;
    //cin >> t;   
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}