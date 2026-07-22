    #include <bits/stdc++.h>
    #define repl(i,a,b) for(int i = a; i < b; i++)
    #define dbg(x) cout << #x <<" "<<x <<endl
    #define ll long long
    using namespace std;
    const int N = 1e5+10;
    const int lg = 30;
    vector<int> G[N];
    int tag[N]; // time of discovery of centroid
    int fat[N]; // father in centroid decomposition
    int szt[N]; // size of subtree
    int dist[lg][N];
    int level[N];
    int best[N];
    void update(int node, int prev){
        if(node <= 0) return;
        best[node] = min(dist[level[node]][prev], best[node]);
        update(fat[node], prev);
    }
    int query(int node, int ori){
        if(node <= 0) return 1e9;
        return min(dist[level[node]][ori] + best[node], query(fat[node], ori));
    }
    void level_dfs(int node, int parent, int niv, int prof){
        dist[niv][node] = prof;
        for(int v : G[node]){
            if(v != parent and tag[v] < 0){
                level_dfs(v, node, niv, prof + 1);
            }
        }
    }
    int calcsz(int node, int parent){
        szt[node] = 1;
        for(auto u : G[node]){
            if(u != parent and tag[u] < 0){
                szt[node] += calcsz(u, node);
            }
        }
        return szt[node];
    }
    int ccnt = 0;
    void cdfs(int node, int parent, int niv = 0, int sz = -1){ // O(nlogn)
        if(sz < 0) sz = calcsz(node, -1);
        for(auto y : G[node]){
            if(tag[y] < 0 && szt[y] * 2 >= sz){
                szt[node] = 0; cdfs(y, parent, niv, sz); return;
            }
        }
        tag[node] = ccnt++; fat[node] = parent;
        level[node] = niv;
        level_dfs(node, -1, niv, 0);
        for(auto y : G[node]) if(tag[y] < 0) cdfs(y, node, niv + 1);
    }
    void centroid(){
        for(int i = 0; i < N; i++) tag[i] = -1;
        for(int i = 0; i < N; i++)
            for(int j = 0; j < 30; j++)
                dist[j][i] = -1, best[i] = 1e9;
        ccnt = 0;
        cdfs(1, -1);
    }
    void solve(){
        int n, m; cin >> n >> m;
        repl(i,0,n-1){
            int a, b; cin >> a >> b;
            G[a].push_back(b);
            G[b].push_back(a);
        }
        centroid();
        // cout << dist[level[2]][2] << "\n";
        update(1, 1);
        repl(i,0,m){
            int t, v; cin >> t >> v;
            if(t == 1) update(v, v);
            else cout << min(best[v], query(v,v)) << "\n";
        }
        
    }
    int main(){
        ios_base::sync_with_stdio(false);
        cin.tie(NULL);
        int tc = 1;
        // cin >> tc;
        repl(i,0,tc) solve();
        return 0;
    }
    // 15
    // 14
    // 1 2
    // 1 3
    // 2 4
    // 2 5
    // 3 6
    // 5 7
    // 5 8
    // 7 10
    // 7 11
    // 6 15
    // 6 9
    // 15 12
    // 15 13
    // 15 14

