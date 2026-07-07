#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
using namespace std;

ll mod =10007;
const int N = 1e6+ 10;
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

ll inve(ll n){
    return pote(fac[n-1],mod-2);
}

ll nCk(ll n, ll k){
    if(k < 0 or k > n) return 0ll;
    return fac[n]*inve(k)%mod*inve(n-k)%mod;
}

void solve(){
    int a,b,k,n,m;
    cin>>a>>b>>k>>n>>m;
    ll act=nCk(k,n);
    // cout<<act<<'\n';
    // cout<<pote(b,n)<<'\n';
    // cout<<pote(a,m)<<'\n';
    cout<<((act*pote(b,n)%mod)*pote(a,m))%mod;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    init();
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}