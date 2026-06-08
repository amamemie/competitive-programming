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
const ll mod = 1e9 + 7;
const int LOG = 20;
int n, t;
vector<int> G[N];
int vis[N];
bool dfs(int node, int turn){
    // dbg(node);
    vis[node] = 1;
    bool ok = false;
    for(int v : G[node]){
        if(vis[v] == 0){
            vis[v] = 1;
            if(turn == 0){
                if(dfs(v,(turn+1)%2)){
                    ok = true;
                }
            }
            else{
                if(!dfs(v,(turn+1)%2)){
                    ok = true;
                }
            }
            
        }
    }
    if(turn == 1){
        return !ok;
    }
    return ok;
    
}   
void solve(ll tc){
    cin >> n >> t;
    repl(i,0,n+1) G[i].clear(), vis[i] = 0;
    repl(i,0,n-1){
        int a, b; cin >> a >> b;
        G[a].pb(b);
        G[b].pb(a);
    }
    repl(i,0,t){
        int tt; cin >> tt;
        bool ok  = dfs(tt,0);
        if(ok){
            cout << "Ron\n";
        }
        else{
            cout << "Hermione\n";
        }
    }
   
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}