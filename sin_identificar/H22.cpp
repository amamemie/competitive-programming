#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x:v){cout << x <<" ";}cout <<endl;
using namespace std;

struct DSU{
    vector<int> tam;
    vector<int> parent;
    vector<int> especial;
    int elem;
    ll ans;

    DSU(int n){
        elem=n;
        ans=0;
        tam.assign(n+1,1);
        parent.resize(n+1);
        especial.assign(n+1,0);
        iota(parent.begin(),parent.end(),0);
    }
    
    int find(int a){
        if(a==parent[a])return a;
        return parent[a]=find(parent[a]);
    }

    bool unite(int a, int b){
        a=find(a);
        b=find(b);
        if(a==b)return false;
        if(tam[a]<tam[b])swap(a,b);
        elem--;
        if(especial[a] and !especial[b])ans+=tam[b];
        if(!especial[a] and especial[b])ans+=tam[a];
        tam[a]+=tam[b];
        parent[b]=a;
        especial[a]|=especial[b];
        return true;
    }

};

void solve(){
    int n,m,c;
    cin>>n>>m>>c;
    vector<int> especiales(n+1);
    DSU dsu(n);
    for(int i = 0 ; i < c ; i ++){
        int a;
        cin>>a;
        especiales[a]=1;
    }
    vector<vector<int>> graph(n+1);
    for(int i =0 ; i< m ; i ++){
        int a,b;
        cin>>a>>b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }
    int q;
    cin>>q;
    vector<int> querys(q);
    vector<ll> ans(q,0);
    vector<int> ban(n+1);
    for(int i = 0 ; i <q ; i ++){
        cin>>querys[i];
        ban[querys[i]]++;
    }
    for(int i = 1 ; i <= n ; i ++){
        if(ban[i])continue;
        dsu.especial[i]=especiales[i];
        if(especiales[i])dsu.ans++;
        for(auto x : graph[i]){
            if(ban[x])continue;
            dsu.unite(i,x);
        }
    }
    for(int i = q-1 ;i >=0 ; i--){
        int sw=0;
        ban[querys[i]]--;
        ll tot=dsu.ans;
        if(ban[querys[i]])continue;
        int espe=0;
        dsu.especial[querys[i]]=especiales[querys[i]];
        dsu.parent[querys[i]]=querys[i];
        dsu.tam[querys[i]]=1;
        if(especiales[querys[i]])dsu.ans++;
        for(auto x: graph[querys[i]]){
            if(ban[x])continue;
            dsu.unite(x,querys[i]);
        }
        ans[i]=dsu.ans-tot;
    }
    for(auto x: ans){
        cout<<x<<'\n';
    }
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}