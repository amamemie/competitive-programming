#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b ; i ++)
#define ll long long
#define pb push_back
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define ii pair<ll,ll>
#define dbg(x) cout << #x << " "<< x <<endl
#define all(x) x.begin(), x.end()
using namespace std;

vector<vector<int>> tree;
vector<ll> prof;
vector<ll> tam;
vector<ll> leaf;
vector<ll> ans;

void dfs1(int node, int p=0){
    tam[node]=1;
    bool lif=1;
    for(auto x :tree[node]){
        if(x==p)continue;
        lif=0;
        prof[x]=prof[node]+1;
        dfs1(x,node);
        tam[node]+=tam[x];
        leaf[node]+=leaf[x];
    }
    if(lif){
        leaf[node]+=1;
    }
}

void dfs2(int node, int p=0){
    if(leaf[node]==1 and node!=1){
        ans[node]=tam[node]-1;
        return;
    }
    for(auto x : tree[node]){
        if(x==p)continue;
        dfs2(x,node);
        ans[node]+=ans[x]+1;
    }
}

void solve(){
    int n;
    cin>>n;
    prof.assign(n+1,0);
    tam.assign(n+1,0);
    tree.assign(n+1,{});
    ans.assign(n+1,0);
    leaf.assign(n+1,0);
    for(int i =0 ; i < n-1; i ++){
        int a,b;
        cin>>a>>b;
        tree[a].push_back(b);
        tree[b].push_back(a);
    }
    // return;
    dfs1(1);
    // return;
    dfs2(1);
    ll mx=0;
    // if(x==)
    for(int i = 1; i <= n ; i++){
        cout<<ans[i]<<' ';
    }
    cout<<'\n';
    for(auto x : tree[1]){
        mx=max(ans[x],mx);
    }
    cout<<mx<<'\n';
}

int main(){
     solve();
    return 0;
}