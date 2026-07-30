#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout<<#x<<' '<<x<<'\n'
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

vector<vector<int>> tree;
vector<int> sz;
vector<int> prof;
vector<int> aporte;
int n;
const int N = 3e5+10;
vector<int>G[N];
int tag[N]; // time of discovery of centrodi
int fat[N]; // father in centroid decomposition
int szt[N]; // size of subtree

int best[N];
int niv[N];
int dist[30][N]; //dist[nivel][nodo];

int calcsz(int node, int p){
    szt[node] = 1;
    for(auto y : G[node]){
        if(y != p and tag[y] < 0){
            szt[node] += calcsz(y, node);
        }
    }
    return szt[node];
}
int ccnt = 0;
void cdfs(int node, int p, int nivel = 0, int sz = -1){
    if(sz < 0) sz = calcsz(node, -1);
    for(auto y : G[node]){
        if(tag[y] < 0 and szt[y] * 2 >= sz){
            szt[node] = 0;
            cdfs(y, p, nivel, sz);
            return;
        }
    }
    tag[node] = ccnt++;
    fat[node] = p;
    niv[node] = nivel;
    for(auto y : G[node]){
        if(tag[y] < 0){
            cdfs(y, node, nivel+1);
        }
    }
}

// int n;
void centroid(){
    ccnt = 0;
    repl(i,1,n+1){
        tag[i] = -1;
    }
    cdfs(1, -1);
}

void dfs(int node,int par=0){
    sz[node] = 1;
    bool leaf = 1;
    for(auto x : tree[node]){
        if(x==par)continue;
        prof[x] = prof[node]+1;
        dfs(x,node);
        leaf = 0;
        sz[node] += sz[x];
    }
    if(leaf){
        aporte[node] = 1;    
    }
    else{
        aporte[node] = tree[node].size()-1;
        int mx = 0;
        for(auto x : tree[node]){
            if(x==par)continue;
            mx = max(mx,aporte[x]);
        }
        // dbg(node);
        // dbg(mx);
        // dbg(tree[node].size());
        // dbg(aporte[node]);
        aporte[node] += mx;
        // dbg(aporte[node]);
    }
}

// int maslejos(int node){
//     queue<int> q;
//     q.push(node);
//     prof.assign(n+1,0);
//     int bst=0;
//     int mx=0;
//     while(!q.empty()){
//         int u=q.front();
//         q.pop();
//         for(auto x : tree[u]){
//             if(x==node)continue;
//             prof[x]=prof[node]+1;
//         }
//     }
//     for()
// }

void solve(){
    cin>>n;
    tree.assign(n+1,{});
    sz.assign(n+1,0);
    aporte.assign(n+1,0);
    prof.assign(n+1,0);
    repl(i,0,28){
        repl(j,1,n+1){
            dist[i][j] = 0;
        }
    }
    repl(i,1,n+1){
        G[i].clear();
        tag[i] = 0; // time of discovery of centrodi
        fat[i] = 0; // father in centroid decomposition
        szt[i] = 0; // size of subtree
        best[i] = 0;
        niv[i] = 0;
    }
    vector<int> parent(n+1);
    for(int i =0 ; i < n-1 ; i ++){
        int a,b;
        cin>>a>>b;
        parent[b]=a;
        tree[a].push_back(b);    
        tree[b].push_back(a);
        G[a].push_back(b);
        G[b].push_back(a);
    }
    // for(int i =1; i <= n ; i ++){
    //     // dbg(i);
    //     // for(auto x : tree[i])cout<<x<<' ';
    //     // cout<<'\n';
    //     // dbg(tree[i].size());
    //     cout<<i<<" : "<<aporte[i]<<'\n';
    // }
    // cout<<'\n';
    centroid();
    int root ;
    repl(i,1,n+1){
        if(tag[i] == 0){
            root = i;
            break;
        }
    }
    // dbg(root);
    // root=masprofundo(1);
    // root=masprofundo(root);
    // while()
    // dfs(root);
    dfs(root);
    vector<int>pos;
    for(auto x:tree[root]){
        pos.push_back(aporte[x]);
    }
    sort(pos.begin(), pos.end());
    int tam = pos.size();
    int ans = 0;
    if((int)tree[root].size()==1){
        ans = pos[tam-1] + (int)tree[root].size();
    }
    else{
        ans = pos[tam-1] + pos[tam-2] + (int)tree[root].size() - 1;
    }
    
    cout << ans << '\n';
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}