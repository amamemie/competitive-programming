#include <bits/stdc++.h>
#define ll long long
#define dbg(x) cout << #x << " " << x <<endl
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x <<" ";}cout << endl;
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
using namespace std;

struct DSU{
    vector<int> tam;
    vector<int> parent;
    // vector<ll> val;
    int c=0;

    DSU(int nn){
        tam.assign(nn+10,1);
        parent.resize(nn+10);
        // val.assign(n+1,0);
        iota(parent.begin(),parent.end(),0);
        // print(parent);
    }

    int find(int node){
        if(node==parent[node])return node;
        return parent[node]=find(node);
    }

    bool unite(int a, int b){
        // dbg(parent.size());
        a=find(a);
        b=find(b);
        if(a==b){
            // val[a]+=c;
            return false;
        }
        if(tam[a]<tam[b])swap(a,b);
        tam[a]+=tam[b];
        dbg(a);
        dbg(b);
        return true;
        parent[b]=a;
        
        // return false;
        // val[a]+=c;
        c--;
        return true;
    }
};

int n,m;


bool ok(int i, int j){
    if(i < 0 or i >=n or j<0 or j>=m){
        return 0;
    }
    return 1;
}

void solve(){
    cin>>n>>m;
    DSU dsu(n*m);
    vector<vector<int>> original(n+10,vector<int>(m+10));
    vector<vector<int>> copia(n+10,vector<int>(m+10));
    for(int i = 0 ; i < n ;  i++){
        string s;
        cin>>s;
        for(int j=0 ; j < m ; j++){
            original[i][j]=(s[j]=='G');
        }
    }
    int q;
    cin>>q;
    vector<int> bani(n);
    vector<int> banj(m);
    // map<pair<char,int>,int> mp;
    // stack<pair<char,int>> st;
    vector<pair<char,int>> queris(q);
    int ind=0;
    while (q--)
    {
        char x;
        int pinga;
        cin>>x>>pinga;
        queris[ind]={x,pinga};
        ind++;
        if(x=='R'){
            bani[pinga-1]++;
        }
        else{
            banj[pinga-1]++;
        }
    }
    for(int i = 0 ; i < n ;  i++){
        for(int j=0 ; j < m ; j++){
            if(!bani[i] and !banj[j])copia[i][j]=original[i][j];
        }
    }
    for(int i = 0 ; i < n ;  i++){
        for(int j=0 ; j < m ; j++){
            cout<<copia[i][j];
        }
        cout<<endl;
    }
    int cont=0;
    int g = -1;
    cout<<ok(-1,-1);
    for(int i = 0 ; i <  n ; i++){
        for(int j= 0 ; j < m ; j ++){
            g++;
            if(copia[i][j]==1){
                dsu.c++;
                if(ok(i-1, j) and copia[i-1][j]==1){
                    dsu.unite(g, g-m);
                }
                if(ok(i, j+1) and copia[i][j+1]==1){
                    dsu.unite(g, g+1);
                }
                if(ok(i+1, j) and copia[i+1][j]==1){
                    dsu.unite(g, g+m);
                }
                if(ok(i, j-1) and copia[i][j-1]==1){
                    // dbg(g);
                    // if(g==2)return;
                    dsu.unite(g, g-1);
                }
            }
        }
    }
    cout<<dsu.c;    
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}