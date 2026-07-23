#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout<<#x<<' '<<x<<'\n'
using namespace std;

string ans;
vector<int> camino;
int n,m;
void dfs(int node, string &act, vector<vector<pair<int,char>>> graph,vector<int> &way,int parent=-1){
    if(node==n){
        if(ans<act){
            ans=act;
            camino=way;
        }
        return;
    }
    for(auto x : graph[node]){
        if(parent==x.second)continue;
        act+=x.second;
        dfs(x.first,act,graph,way,node);
        act.pop_back();    
    }
}

void solve(){
    cin>>n>>m;
    ans.assign(1e5,'z');
    vector<vector<pair<int,char>>> graph(n+1);
    vector<vector<pair<int,char>>> graph2(n+1);
    vector<vector<pair<int,char>>> graph3(n+1);
    for(int i =0; i < m ; i ++){
        int a,b;
        char x;
        cin>>a>>b>>x;
        graph[a].push_back({b,x});
        graph[b].push_back({a,x});
    }
    vector<int> ban(n+1);
    vector<int> prof(n+1,1e9);
    queue<int> q;
    q.push(1);
    while(!q.empty()){
        int node=q.front();
        if(prof[node]>prof[n])break;
        q.pop();
        for(auto x : graph[node]){
            if(prof[x.second]<prof[n])continue;
            q.push(x.first);
            graph2[x.first].push_back({node,x.first});
            graph2[node].push_back({x.first,x.first});
            prof[x.first]=min(prof[node]+1,prof[x.first]);
        }
    }
    // return;
    while(!q.empty())q.pop();
    int ini=n;
    q.push(ini);
    vector<int> vis(n+1,0);
    vis[ini]=1;
    while(!q.empty()){
        int node = q.front();
        // dbg(node);
        if(node == n){
            break;
        }
        q.pop();
        for(auto x : graph2[node]){
            if(prof[x.first]+1==prof[node]){
                graph3[node].push_back(x);
                graph3[x.first].push_back({node,x.second});
            }
            if(vis[x.first])continue;
            q.push(x.first);
            // dbg(x);
        }
    }
    string cc="";
    vector<int> vv(n);
    dfs(1,cc,graph3,vv);
    cout<<prof[n]<<'\n';
    for(auto x: camino){
        cout<<x<<' ';
    }
    cout<<'\n';
    cout<<ans;

}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}