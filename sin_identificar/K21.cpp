#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x<<'\n'
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define pb push_back
using namespace std;

ll pote(ll a, ll b, ll p){
    ll res=1ll;
    while(b){
        if(b&1) res = (res*a)%p;
        a = (a *a)%p;
        b/=2ll;
    }
    return res;
}

const int MAXN = 1e6+10;
ll Numsets;  
int Parent[MAXN], Rank[MAXN], Sizes[MAXN];  

void initSet(int n) { 
    for (int i = 0; i < n; i++) { 
        Parent[i] = i; 
        Rank[i] = 0; 
        Sizes[i] = 1; 
    } 
    Numsets = n;  
}   


int findSet(int i) {  
    return Parent[i] == i ? i : Parent[i] = findSet(Parent[i]);  
}  

bool isSameSet(int i, int j) {  
    return findSet(i) == findSet(j);  
}  

void unionSet(int i, int j) { 
    if (!isSameSet(i, j)) { 
        Numsets--; 
        int x = findSet(i), y = findSet(j); 
        if (Rank[x] > Rank[y]) { 
            Parent[y] = x; 
            Sizes[x] += Sizes[y]; 
        } else { 
            Parent[x] = y;             
            Sizes[y] += Sizes[x];             
            if (Rank[x] == Rank[y]) Rank[y]++;        
        }  
    }  

}  
const int N = 1e6+10;
vector<int>G[N];
int vis[N];

bool ok = 1;
void dfs(int node, int col){
    vis[node] = col;
    int ncol = col;
    if(col == 1){
        ncol = 2;
    }
    else{
        ncol = 1;
    }
    for(int v : G[node]){
        if(!vis[v]){
            dfs(v, ncol);
        }   
        else{
            if(col == vis[v]){  
                ok = 0;
            }
        }
    }
}


void solve(){
    ll n, m, p;
    cin >> n >> m >> p;
    // initSet(n);
    repl(i,0,m){
        ll a, b;
        cin >> a >> b;
        a--; b--;
        G[a].pb(b);
        G[b].pb(a);
        // unionSet(a, b);
    }
    ll comp = 0;
    repl(i,0,n){
        if(!vis[i]){    
            dfs(i, 1);
            comp++;
        }
    }
    if(!ok){
        cout << "impossible\n";
        return;
    }
    ll ope = pote(2, (comp-1), p)+1;
    // dbg(ope);
    ope%=p;
    cout << ope << "\n";

}

int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}