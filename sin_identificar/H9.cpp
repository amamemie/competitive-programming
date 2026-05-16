#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define f first
#define s second
#define ll long long
using namespace std;

struct DSU{
    vector<int> parent;
    vector<int> tam;
    
    void init(int n){
        parent.resize(n+1);
        tam.assign(n+1,1);
        iota(parent.begin(),parent.end(),0);
    }

    int find(int a){
        if(a==parent[a])return a;
        return parent[a]=find(parent[a]);
    }

    bool unite(int a, int b){
        a=find(a);
        b=find(b);
        if(a==b)return false;
        if(tam[a]<tam[b])swap(a,b);
        parent[b]=parent[a];
        tam[a]+=tam[b];
        return true;
    }
};

int n, m;
vector<vector<int>> graph;
vector<bool> visited;
vector<int> actuales;
vector<int> tin, low;
int timer;

set<pair<int, int>> bridges;

void dfs(int u, int p = -1) {
    visited[u] = true;
    tin[u] = low[u] = timer++;
    for (int v : graph[u]) {
        if (v == p) continue;
        if (visited[v]) {
            low[u] = min(low[u], tin[v]);
        } else {
            dfs(v, u);
            low[u] = min(low[u], low[v]);
            if (low[v] > tin[u]) {
                bridges.insert({min(u, v), max(u, v)});
            }
        }
    }
}

void puentes() {
    timer = 0;
    visited.assign(n, false);
    tin.assign(n, -1);
    low.assign(n, -1);
    bridges.clear();
    for (int i = 0; i < n; ++i) {
        if (!visited[i]) {
            dfs(i);
        }
    }
}

void solve(){
    int n,m;
    cin>>n>>m;
    DSU dsu;
    dsu.init(n);
    vector<pair<pair<int,int>,pair<int,int>>> nodes;
    vector<pair<pair<int,int>,pair<int,int>>> nodesc;
    for(int i = 0; i< m ; i++){
        int a,b,c;
        cin>>a>>b>>c;
        nodes.push_back({{c,i},{a,b}});
        nodesc.push_back({{c,i},{a,b}});
    }
    int c=0;
    sort(nodes.begin(),nodes.end(),[&](pair<pair<int,int>,pair<int,int>> a,pair<pair<int,int>,pair<int,int>> b){
        return a.f.f<b.f.f;
    });
    int i=0;
    graph.assign(n+1,{});
    while(i<m){
        int j=i;
        int val=nodes[i].f.f;
        for(;j<m and val==nodes[j].f.f;j++){
            int pau,pav;
            pau=dsu.find(nodes[j].s.f);
            pav=dsu.find(nodes[j].s.s);
            if(pau==pav){
                c++;
            }
            else{
                graph[pau].push_back(pav);
                graph[pav].push_back(pau);
                actuales.push_back(nodes[j].f.s);
            }
        }
        puentes();
        for(auto x :actuales){
            if(bridges.count({nodes[x].s}))c++;
            dsu.unite(nodes[x].s.f,nodes[x].s.s);
        }
        actuales.clear();
        graph.assign(n+1,{});
        // bridges.clear();
        i=j;
    }
    cout<<c;
}

int main(){
    int t = 1; 
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}