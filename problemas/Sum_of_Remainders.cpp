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
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 4000;
const ll mod = 1e9 + 7;
const int LOG = 20;
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans * a)%mod;
        a = (a * a)%mod;
        b/=2;
    }    
    return ans;
}
void solve(){
    ll n,m; cin >> n >> m;
    ll k = min(n,m);
    ll ans = ((n%mod) * (m%mod))%mod;
    ll i = 1ll;
    ll T = 0ll;
    while(i <= k){
        ll v = n / i;
        ll r = min(k, n / v);
        ll uwu = (((i%mod + r%mod)%mod) * ((r%mod - i%mod + 1)%mod))%mod;
        uwu = (uwu * pote(2,mod-2))%mod;
        T = (T%mod + (v%mod * uwu%mod)%mod)%mod;
        i = r + 1;
    }
    ans = (ans - T + mod)%mod;
    cout << ans << "\n";

}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}