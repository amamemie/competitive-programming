#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
// #define int long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define ii pair<int,int>
#define dbg(x) cout << #x << " "<< x <<endl
#define all(x) x.begin(), x.end()
using namespace std;

const int N = 2e5+1;
int Parent[N], Rank[N];
int n,  m;
int mx = 0;
int mn = 1e9;
int ans = 2e9;
vector<ii>G[N];
void initSet(int n){
    repl(i,0,n){
        Parent[i] = i;
        Rank[i] = 0;
    }
}
int findSet(int i){
    return Parent[i] == i ? i: Parent[i] = findSet(Parent[i]);
}
bool isSameSet(int i, int j){
    return findSet(i) == findSet(j);
}
void unionSet(int i, int j){
    if(!isSameSet(i, j)){
        int x = findSet(i);
        int y = findSet(j);
        if(Rank[x] > Rank[y]){
            Parent[y]= x;
        }
        else{
            Parent[x] = y;
            if(Rank[x] == Rank[y]){
                Rank[y]++;
            }
        }
    }
}

void Kruskal(vector<pair<int , ii>>&List, int nodes){
    sort(all(List));
    initSet(nodes);
    repl(i,0,List.size()){
        int a = List[i].second.first;
        int b = List[i].second.second;
        int w = List[i].first;
        if(!isSameSet(a, b)){
            unionSet(a, b);
            G[a].pb({b, w});
            G[b].pb({a, w});
            // dbg(a);
            // dbg(b);
            // cout << "------\n";
            // dbg(a);
            // dbg(b);
            // cout << "-------\n";
        }
    }
}

void dfs(int node, int par, int mx2, int mn2){
    if(node == n-1){
        mx = mx2;
        mn = mn2;
    }
    repl(i,0,G[node].size()){
        int v = G[node][i].first;
        if(v!=par){
            int peso = G[node][i].second;
            mx2 = max(mx2, peso);
            mn2 = min(mn2, peso);
            dfs(v, node, mx2, mn2);
        }
    }
}

void dfs2(int node, int par, int mx2, int mn2){
    // dbg(node);
    // dbg(mn);
    // dbg(mx);
    // cout << "------\n";
    repl(i,0,G[node].size()){
        int v = G[node][i].first;
        int peso = G[node][i].second;
        if(v != par){
            mx2 = max(mx2, peso);
            mn2 = min(mn2, peso);
            int s = mx2+mn2;
            ans = min(ans, s);
            dfs2(v, node, mx2, mn2);
        }
    }
}
void solve(){
    mx = 0;
    mn = 1e9;
    cin >> n >> m;
    repl(i,0,n+1){
        G[i].clear();
    }
    vector<pair<int , ii>>List;
    repl(i,0,m){
        int a, b, w;
        cin >> a >> b>>w;
        a--; b--;
        List.pb({w, {a, b}});
    }
    Kruskal(List, n);
    dfs(0, -1, 0, 1e9);
    // dbg(mn);
    // dbg(mx);
    ans = mn+mx;
    dfs2(0, -1, mx, mn);
    cout << ans << "\n";
    
}
//

int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}