#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
using namespace std;
ll mod;
const int N = 2e5 + 10;
ll fac[N];
ll inv[N];
ll pote(ll a, ll b){
    ll ans = 1ll;
    while (b){
        if(b&1) ans = (ans*a)%mod;
        a = (a*a)%mod;
        b/=2ll;
    }
    return ans;
}
void init(){
    fac[0] = 1ll;
    repl(i,1,N){
        fac[i] = fac[i-1] * i % mod;
    }
    inv[N-1] = pote(fac[N-1],mod-2);
    for(ll i = N-2; i >= 0; i--){
        inv[i] = inv[i+1] * (i+1) % mod;
    }
}

ll nCk(ll n, ll k){
    if(k < 0 or k > n) return 0ll;
    return fac[n] * inv[k] % mod * inv[n - k] % mod;
}

void solve(){
    ll n,m; cin >> n >> m >> mod;
    init();
    repl(i,0,100) cout << fac[i] << " ";
    cout << "\n";
    repl(i,0,100) cout << inv[i] << " ";
    cout << "\n";
    cout << nCk(n+m,n) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}