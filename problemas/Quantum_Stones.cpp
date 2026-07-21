#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i <b; i++)
#define ll long long
#define dbg(x) cout<< #x <<" "<< x <<'\n'
using namespace std;

const int N = 1e6+10;

vector<pair<int,int>> G[N];
int n,m,k;
int s,e;
void solve(){
    cin >> n >> m >> k;
    repl(i,0,n+1) G[i].clear();
    repl(i,0,m){
        int u,v,w; cin >> u >> v >> w;
        G[u].push_back({v,w});
        G[v].push_back({u,w});
    }
    cin >> s >> e;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    // criba();
    int t=1;
    cin>>t;
    while(t--)solve();
    return 0