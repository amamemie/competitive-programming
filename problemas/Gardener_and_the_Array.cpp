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

const int N = 1e5 + 10;
const ll mod = 998244353;
const ll LOG = 20;

void solve(){
    int n; cin >> n;
    vector<vector<int>> w(n);
    repl(i,0,n){
        int k; cin >> k;
        int num = 0;
        repl(j,0,k){
            int x; cin >> x;
            w[i].pb(x);
            num += (1<<x);
        }
        sort(w[i].begin(),w[i].end());
    }
    repl(i,0,n){
        print(w[i]);
    }
    cout << "\n";
    
}
int main() { 
    fast_io;
    int t = 1;
    cin >> t; 
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}