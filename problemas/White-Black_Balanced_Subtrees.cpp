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
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;
vector<int> G[N];
vector<int> path;
map<int,vector<int>> mp;
void getPath(int ini){
    path.pb(ini);
    mp[ini].pb(path.size());
    for(int x : G[ini]){
        getPath(x);
    }
    path.pb(ini);
    mp[ini].pb(path.size());
}
void solve(){
    int n; cin >> n;
    repl(i,0,n+1) G[i].clear();
    repl(i,0,n-1){
        int x; cin >> x;
        G[x].pb(i+2);
    }
    path.clear();
    mp.clear();
    path.pb(0);
    // print(G[1]);
    getPath(1);
    string uwu; cin >> uwu;
    uwu = "_" + uwu;
    // cout << uwu << "\n";
    // print(path);
    vector<int> pre(path.size(),0);
    int acu = 0;
    repl(i,1,path.size()){
        if(uwu[path[i]] == 'B'){
            acu++;
        }
        pre[i] = acu;
    }
    // print(pre);
    // repl(i,0,pre.size()) cout << i << " ";
    int ans = 0;
    for(auto y : mp){
        int ini = y.s[0];
        int fin = y.s[1];
        // cout << y.f << "!\n";
        // cout << fin << " " << ini << "\n";
        int uwu = pre[fin-1] - pre[ini-2];
        if(uwu == (fin-ini+1) - uwu) ans++;
    }
    cout << ans << "\n";
}
int main() { 
    fast_io;
    int t = 1;
    cin >> t;   
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}