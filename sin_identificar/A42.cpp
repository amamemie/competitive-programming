#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
const int N = 1e5+10;
vector<int> G[N];

int vis[N];
deque<int> colores;
queue<int> used;
void dfs(int node, int parent){
    vis[node] = colores.front();
    used.push(colores.front());
    colores.pop_front();
    for(int v : G[node]){
        if(v != parent and vis[v] == -1){
            if(used.size() == 3){
                colores.push_front(used.front());
                used.pop();
            }
            dfs(v, node);
        }
    }
}
void solve(){
    int n; cin >> n;
    repl(i,0,n+1) vis[i] = -1;
    repl(i,0,n-1){
        int a,b; cin >> a >> b;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    repl(i,0,N) colores.push_back(i+1);
    dfs(1,1);
    set<int> st;
    repl(i,1,n+1){
        st.insert(vis[i]);
    }
    cout << st.size() << "\n";
    repl(i,1,n+1) cout << vis[i] << " ";
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}
