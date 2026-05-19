#include <bits/stdc++.h>
#define ll long long 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace  std;
void solve(){
    int n;
    cin>>n;
    vector<int> v(n+1,1);
    vector<int> vis(n+1,0);
    vector<set<int>> vs(n+1);
    vector<set<int>> vsafe(n+1);
    for(int i = 2; i <= n ; i ++){
        if(vis[i]!=0)continue;
        for(int j = i ; j <= n ; j+=i){
            if(vis[j]!=0){
                vs[vis[j]].erase(j);
                vsafe[vis[j]].erase(j);
            }
            vis[j]=i;
            vs[i].insert(j);
            vsafe[i].insert(j);
        }
        // cout<<i<<' '<<vs[i].size()<<'\n';
    }
    // return;
    // for(int i = 2; i <=n ; i ++){
    //     for(auto x : vs[i]){
    //         cout<<x<<' ';
    //     }
    //     cout<<'\n';
    // }
    // cout<<'\n';
    // return;
    vector<int> pos(n+1);
    for(int i = n ; i >= 2; i --){
        // cout<<i<<' ';
        auto xd=vs[vis[i]].begin();
        v[i]=*xd;
        pos[v[i]]=i;
        vs[vis[i]].erase(xd);
    }
    for(int i = 2 ; i <= n ; i ++){
        if(v[i]==i and vis[i]!=i){
            int v1,v2;
            int p1,p2;
            p1=i;
            p2=pos[vis[i]];
            v1=v[i];
            v2=vis[v[i]];
            v[p1]=v2;
            v[p2]=v1;
            pos[v1]=p2;
            pos[v2]=p1;
        }
    }
    for(int i =1; i  < n+1 ; i ++){
        cout<<v[i]<<' ';
    }
    cout<<'\n';
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}