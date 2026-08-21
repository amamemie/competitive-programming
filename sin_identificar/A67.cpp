#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;

int n,s,e;
vector<int> ini,fin;
vector<vector<int>> graph;
vector<int> vis;
vector<int> acu;
int c=0;

void dfs(int i){
    if(fin[i]) c++;
    for(auto x : graph){
        if(vis[i]){

        }
        else{

        }
    }
}


void solve(){
    cin>>n>>s>>e;
    ini.resize(n+1);
    fin.resize(n+1);
    graph.assign(n+1,{});
    for(int i = 0 ; i  < s ; i ++){
        int x;
        cin>>x;
        ini[x]=1;
    }
    for(int i = 0 ; i  < e ; i ++){
        int x;
        cin>>x;
        fin[x]=1;
    }
    for(int i =0 ; i < n ; i ++){
        int u,v;
        cin >> u >> v;
        graph[u].push_back(v);
    }
    acu.assign(n+1,0);
    c = 0;
    for(int i = 1; i  <= n ; i ++){
        if(ini[i]){
            dfs(i);
        }
    }
    cout << c << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)solve();
    return 0;
}