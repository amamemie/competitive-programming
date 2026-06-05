#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;

struct DSU{
    vector<int> tam;
    vector<int> parent;

    DSU(int n){
        tam.assign(n+1,0);
        parent.resize(n+1);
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
        tam[a]+=tam[b];
        parent[b]=parent[a];
        return true;
    }
};

void solve(){
    int n,d;
    cin>>n>>d;
    DSU dsu(d);
    vector<int> v(n);
    vector<multiset<int>> vord(d);
    for(int i = 0 ; i < n ; i ++){
        cin>>v[i];
    } 
    for(int i =0 ; i < n ; i++){
        vord[i%d].insert(v[i]);
    }
    sort(v.begin(),v.end());
    for(int i =0 ; i < n ; i++){
        if(!vord[i%d].count(v[i])){
            cout<<"NO";
            return;
        }
        vord[i%d].erase(vord[i%d].find(v[i]));
    }
    cout<<"YES";
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}