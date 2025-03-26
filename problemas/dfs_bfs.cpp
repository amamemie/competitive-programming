#include <bits/stdc++.h>
using namespace std;

#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define all(a) (a).begin(), (a).end()
#define pb push_back

const int N = 1005;  // Límite del problema
vector<int> Graph[N];
int vis[N];

void bfs(int node) {
    queue<int> q;
    q.push(node);
    vis[node] = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int v : Graph[u]) {
            if (vis[v] == -1) {
                q.push(v);
                vis[v] = vis[u] + 1;
            }
        }
    }
}

void solve() {
    int n, m;
    cin >> n >> m;

    for (int i = 0; i < n; i++) {
        Graph[i].clear();
        vis[i] = -1;  
    }

    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        Graph[a].pb(b);
        Graph[b].pb(a);
    }

    bfs(0);

    for (int i = 1; i < n; i++) {
        cout << vis[i] << "\n";
    }
}
void init_code(){
     fast_io;
     #ifndef ONLINE_JUDGE
     freopen("in.txt", "r", stdin);
     freopen("out.txt", "w", stdout);
     #endif 
}
int main() {
    init_code();
    int t;
    cin >> t;
    for (int i = 0; i < t; i++) {
        if (i > 0) cout << "\n";
        solve();
    }
    return 0;
}
