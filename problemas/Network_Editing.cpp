/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int const N = 510;
int n;
vector<vector<int>> G;
vector<int> mt;
vector<bool> used;
bool try_kuhn(int v){
    if(used[v]) return false;
    used[v] = true;
    for(int to : G[v]){
        if(mt[to] == -1 or try_kuhn(mt[to])){
            mt[to] = v;
            return true;
        }
    }
    return false;
}
void solve(int tc){
    mt.assign(n, -1);
    repl(v,0,n){
        used.assign(n, false);
        try_kuhn(v);
    }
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