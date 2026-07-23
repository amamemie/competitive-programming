#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define print(v) for(auto x:v){cout << x << " ";}cout<<endl
#define dbg(x) cout << #x << " "<<x <<endl
using namespace std;

const int N = 2e5+10;
vector<int>G[N], G2[N], G3[N];
int dist[N];
int n, m;
void bfs(int ini){
    queue<int>q;
    q.push(ini);
    dist[ini] = 0;
    // dbg(dist[ini]);
    // return;
    while(!q.empty()){
        int node = q.front();
        // dbg(node);
        q.pop();
        for(auto u : G[node]){
            if(dist[u] == -1){
                dist[u] = dist[node] + 1;
                q.push(u);
            }
        }
    }
}

int vis[N];
vector<int>par[N];

void eli(int node){
    queue<int> q;
    q.push(node);
    vis[node]=1;
    // dbg(node);
    while(!q.empty()){
        int node=q.front();
        q.pop();
        for(auto x : G[node]){
            // dbg(x);
            // dbg(dist[x]);
            // dbg(dist[node]);
            if(dist[x]+1==dist[node]){
                G2[node].push_back(x);
                G2[x].push_back(node);
                par[node].push_back(x);
                if(vis[x]<=0)q.push(x);
                vis[x]=1;
            }
        }

    }
}


void dfs(int node){
    vis[node] = 1;
    // dbg(node);
    for(auto x : par[node]){
        if(dist[x]!=dist[node]){
            // dbg(x);
            G3[node].push_back(x);
            G3[x].push_back(node);
        }
        if(vis[x]==0){
            dfs(x);
        }
    }
}   

map<pair<int,int>, char>mp;
bool ban[N];
vector<pair<int, int>>niv[N];
string ans = "";

void bfs2(int ini){
    queue<int>q;
    q.push(ini);
    dist[ini] = 0;
    while(!q.empty()){
        int node = q.front();
        // dbg(node);
        if(node == n){
            return;
        }
        q.pop();
        for(auto x : G3[node]){
            int a = min(node, x);
            int b = max(node, x);
            char ch = mp[{a, b}];
            if(dist[x] == -1){
                dist[x] = dist[node]+1; 
                q.push(x);
            }
            if(dist[x] > dist[node]){
                niv[dist[x]].push_back({x, node});
            }
            // dbg(x);
            
        }
    }
}


void solve(){
    cin >> n >> m;
    repl(i,0,n+1){
        dist[i] = -1;
    }
    repl(i,0,m){
        int a, b;
        char x;
        cin >> a >> b >> x;
        int aa = min(a, b);
        int bb = max(a, b);
        mp[{aa, bb}] = x;
        G[a].push_back(b);
        G[b].push_back(a);
    }
    bfs(1);
    // print(dist);
    eli(n);
    // return;
    // repl(i,1,n+1){
    //     dbg(i);
    //     for(auto x:G2[i]){
    //         cout << x << " ";
    //     }
    //     cout << endl;
    // }
    // cout << "-------\n";
    repl(i,1,n+1){
        dbg(i);
        for(auto x:par[i]){
            cout << x << " ";
        }
        cout << endl;
    }
    cout << "--------\n";
    // return;
    repl(i,1,n+1){
        vis[i] = 0;
    }
    dfs(n);
    repl(i,1,n+1){
        dist[i] = -1;
    }
    // repl(i,1,n+1){
    //     dbg(i);
    //     for(auto x : G3[i]){
    //         cout << x << " ";
    //     }
    //     cout << endl;
    // }
    // cout << "---------\n";
    bfs2(1);
    vector<int>res;
    repl(i,1,dist[n]+1){
        // dbg(i);
        int mn = 40;
        for(auto x : niv[i]){
            int aa = min(x.first, x.second);
            int bb = max(x.first, x.second);
            int caracter = mp[{aa, bb}] - 'a';
            // cout << x.first << " " << x.second<< " " << caracter << endl;
            if(!ban[x.second]){
                mn = min(mn, caracter);
            }
        }
        // dbg(mn);
        for(auto x : niv[i]){
            int aa = min(x.first, x.second);
            int bb = max(x.first, x.second);
            int caracter = mp[{aa, bb}] - 'a';
            // cout << x.first << " " << x.second<<endl;
            if(caracter != mn){
                int nodardo=(dist[x.first]<dist[x.second]?x.first:x.second);
                ban[nodardo] = 1;
                dbg(nodardo);
                // }
            }
        }
        ans += (mn+'a');
        // cout << "--------\n";
    }
    ban[1]=0;
    par[1].push_back(0);
    int cur = n;
    // dbg(ans);

    while(cur != 1){
        dbg(cur);
        // return;
        res.push_back(cur);
        for(auto x : par[cur]){
            // dbg(x);
            if(!ban[x]){
                dbg(x);
                cur = x;
                break;
            }
        }
        // return;
    }
    // return;
    res.push_back(1);
    reverse(res.begin(), res.end());
    cout << dist[n] << '\n';
    for(auto x:res){
        cout << x << " ";
    }
    cout << '\n';
    cout << ans << '\n';


}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}