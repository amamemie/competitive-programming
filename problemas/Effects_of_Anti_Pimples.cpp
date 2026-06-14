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

const int N = 2e5 + 10;
const ll mod = 998244353;
const int LOG = 20;
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans * a) % mod;
        a = (a * a)%mod;
        b/=2;
    }
    return ans;
}
void solve(ll tc){
    int n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ll ans = 0ll;
    repl(i,0,n){
        ll uwu = pote(2ll,i);
        ans = (ans + (v[i]*uwu)%mod)%mod;
    }
    cout << ans << "\n";
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}