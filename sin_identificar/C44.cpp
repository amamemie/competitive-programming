#include <bits/stdc++.h>
#define repl(i,a,b) for(int  i = a;i < b; i++)
#define dbg(x) cout<<#x<<' '<<x<<'\n'
#define dbg2(x, y) cout<<#x<<' '<< #y << " "<<x << " " << y<<'\n'
using namespace std;

const int LOG=20;

vector<vector<int>> tree;
vector<int> prof;
vector<int> sz;
vector<vector<int>> up;

void dfs(int node, int parent=-1){
    sz[node]=1;
    for(auto x: tree[node]){
        if(x==parent)continue;
        prof[x]=prof[node]+1;
        up[x][0]=node;
        for(int j = 1 ; j< LOG ;j++){
            up[x][j]=up[up[x][j-1]][j-1];
        }
        dfs(x,node);
        sz[node]+=sz[x];
    }
}

int getlca(int a, int b){
    if(prof[a]<prof[b])swap(a,b);
    int k=prof[a]-prof[b];
    for(int j = LOG-1 ; j>=0 ; j--){
        if(k&(1<<j)){
            a=up[a][j];
        }
    }
    if(a==b)return a;
    for(int j= LOG-1; j>=0; j--){
        if(up[a][j]!=up[b][j]){
            a=up[a][j];
            b=up[b][j];
        }    
    }
    return up[a][0];
}

void solve(){
    int n;
    cin>>n;
    tree.assign(n+1,{});
    sz.assign(n+1,0);
    prof.assign(n+1,0);
    up.assign(n+1,vector<int> (LOG,0));
    for(int i =0; i < n-1 ; i ++){
        int a,b;
        cin>>a>>b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    dfs(1);
    int q;
    cin>>q;
    // for(auto x : sz){
    //     cout<<x<<' ';
    // }
    // cout<<'\n';
    // dbg(q);
    while(q--){
        int a,b;
        cin>>a>>b;
        int lca=getlca(a,b);
        int ans=0;
        if(a==lca or b==lca){
            // dbg("caso 1");
            if(lca==a)swap(a,b);
            int dist=abs(prof[a]-prof[b]);
            // dbg(dist);
            if(dist%2==1){
                ans=0;
            }
            else{
                dist/=2;
                dist--;
                for(int j = LOG-1 ; j>=0 ; j--){
                    if(dist&(1<<j)){
                        a=up[a][j];
                    }
                }
                // dbg(a);
                ans=n;
                // dbg(ans);
                // dbg(sz[a]);
                ans-=(sz[a]);
                // dbg(ans);
                if(a!=1){
                    a=up[a][0];
                    ans-=(n-sz[a]);
                }
                // ans++;
                // dbg(ans);
                // for(auto x : tree[a]){
                //     if(x==up[a][0])continue;
                //     ans+=sz[x];
                //     // dbg(sz[x]);
                //     // dbg(x);
                // }
                // dbg(ans);
            }
        }
        else{
            // dbg("caso 2"); 
            int dist1=abs(prof[lca]-prof[a]);
            int dist2=abs(prof[lca]-prof[b]);
            int dist=dist1+dist2;
            if(dist%2==1)ans=0;
            else{
                if(prof[a]<prof[b])swap(a,b),swap(dist1,dist2);
                // dbg(dist);
                dist/=2;
                dist--;
                // dbg(dist);
                for(int j = LOG-1 ; j>=0 ; j--){
                    if(dist&(1<<j)){
                        a=up[a][j];
                    }
                }
                dist2--;
                for(int j = LOG-1 ; j>=0 ; j--){
                    if(dist2&(1<<j)){
                        b=up[b][j];
                    }
                }
                // dbg(a);
                ans=n;
                ans-=(sz[a]);
                ans-=(sz[b]);
                // dbg(dist2);
                // ans-=sz[]
                // dbg(ans);
                // dbg(a);
                if(a!=1)
                {
                    a=up[a][0];
                    ans-=(n-sz[a]);
                }
                // dbg(a);s
                // dbg(ans);
            }
        }
        // dbg(ans);
        cout<<ans<<'\n';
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