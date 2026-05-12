/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const int LOG = 30;
vector<int>G[N];
int st[N][LOG];
int n, q;

void make(){
    repl(i,1,n+1) st[i][0] = G[i][0];
    repl(j,1,LOG){
        repl(i,1,n+1){
            st[i][j] = st[st[i][j-1]][j-1];
        }
    }
}

void solve(){
    n, q; cin >> n >> q;
    repl(i,0,n){
        int x; cin >> x;
        G[i+1].pb(x);
    }
    make();
    repl(i,0,q){
        int x,k; cin >> x >> k;
        for(int j = 31; j >= 0; j--){
            if(k&(1<<j)){
                x = st[x][j];
            }
        }
        cout << x << "\n";
    }
}
int main() { 
    fast_io;
    int t = 1;
    //cin >> t;   
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}