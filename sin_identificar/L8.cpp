#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define s second
#define f first
using namespace std;
const int N = 2e5 + 10;
const int LOG = 25;

int n,m;
vector<string> vs;
map<pair<int,int>,bool> vis;
map<pair<int,int>,bool> sale;
vector<pair<int,int>> ans;

bool salgo(int i , int j){
    return i==n or j==m or i==-1 or j==-1;
}

bool can=true;

void dfs(int i , int j, int x, int y){
    vis[{i,j}]=1;
    int nx=i+x;
    int ny=j+y;
    while(!salgo(nx,ny) and can){
        if(vis[{nx,ny}]==1 and vs[nx][ny]!='.'){
            can=false;
            break;
        }
        if(sale[{nx,ny}]==0){
            if(vs[nx][ny]=='U')dfs(nx,ny,-1,0);
            if(vs[nx][ny]=='L')dfs(nx,ny,0,-1);
            if(vs[nx][ny]=='D')dfs(nx,ny,1,0);
            if(vs[nx][ny]=='R')dfs(nx,ny,0,1);
        }
        nx=i+x;
        ny=j+y;
    }
    if(!can)return;
    if(vs[i][j]=='.')return;
    ans.push_back({i,j});
    vis[{i,j}]=2;
    sale[{i,j}]=1;
}

void solve(){
    cin>>n>>m;
    vs.assign(n,"");
    vis.clear();
    sale.clear();
    for(int i = 0 ;i  < n ; i++){
        cin>>vs[i];
        for(int j = 0 ; j < m  ; j++){
            sale[{i,j}]=0;
            if(vs[i][j]=='.')sale[{i,j}]=1,vis[{i,j}]=2;
        }
    }
    for(int i =0 ; i< n ; i ++){
        for(int j = 0; j < m ;j ++){
            if(sale[{i,j}]==0){
                if(vs[i][j]=='U')dfs(i,j,-1,0);
                if(vs[i][j]=='L')dfs(i,j,0,-1);
                if(vs[i][j]=='D')dfs(i,j,1,0);
                if(vs[i][j]=='R')dfs(i,j,0,1);
            }
            if(!can){
                cout<<-1<<'\n';
                return;
            }
        }
    }
    for(auto x:  ans){
        cout<<x.first<<' '<<x.second<<'\n';
    }
}   
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}