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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;
string to_bit(int x){
    string res(32,'0');
    repl(i,0,32){
        if(x&(1<<i)) res[i] = '1';
    }
    return res;
}
void solve(){
    int n,k; cin >> n >> k;
    vector<int> v(n);
    for(int &x : v) cin >> x;
    // print(v);
    vector<string> w(n);
    repl(i,0,n){
        w[i] = to_bit(v[i]);
    }
    // print(w);
    ll ans = 0ll;
    for(int i = 30; i >= 0; i--){
        int cont = 0;
        repl(j,0,n){
            cont+=w[j][i]=='0';
        }
        if(k >= cont){
            k -= cont;
            ans+=(1ll<<i);
        }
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