#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
using namespace std;

struct DSU{
    vector<int> tam;
    vector<int> parent;
    vector<ll> val;

    DSU(int n){
        tam.assign(n+1,1);
        parent.resize(n+1);
        val.assign(n+1,0);
        iota(parent.begin(),parent.end(),0);
    }

    int find(int node){
        if(node==parent[node])return node;
        return parent[node]=find(node);
    }

    bool unite(int a, int b,ll c){
        a=find(a);
        b=find(b);
        if(a==b){
            val[a]+=c;
            return false;
        }
        if(tam[a]<tam[b])swap(a,b);
        tam[a]+=tam[b];
        parent[b]=parent[a];
        val[a]+=c;
        return true;
    }

};

void solve(){
    int n,m,k;
    cin>>n>>m>>k;
    DSU dsu(n);
    for(int i =0 ; i < m ; i++){
        int a,b;
        ll c;
        cin>>a>>b>>c;
        dsu.unite(a,b,c);
    }
    map<int,int> mp;
    vector<vector<int>> graph(n+1);
    int ind=1;
    for(int i = 0 ; i  < n ; i ++){
        int uwu=dsu.find(i+1);
        if(!mp.count(uwu)){
            mp[uwu]=ind;
            ind++;
        }
    }
    vector<ll> val(k);
    map<pair<int,int>,int> tps;
    vector<pair<int,int>> weis(k);
    for(int i =0 ; i  < k ; i ++){
        int a,b;
        ll c;
        cin>>a>>b>>c;
        tps[{mp[dsu.find(a)],mp[dsu.find(b)]}]=0;
        weis[i]={mp[dsu.find(a)],mp[dsu.find(b)]};
        graph[mp[dsu.find(a)]].push_back(mp[dsu.find(b)]);
        graph[mp[dsu.find(b)]].push_back(mp[dsu.find(a)]);
        val[i]=c;
    }
    for(int i =0 ; i < (1<<k) ; i ++){
        for(int j = 0 ; j < k ; j ++){
            if((i&(1<<j))){
                tps[weis[j]]=1;
            }
        }
        
        for(int j = 0 ; j < k ; j ++){
            if((i&(1<<j))){
                tps[weis[j]]=0;
            }
        }
    }
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}