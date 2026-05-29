#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
using namespace std;

const int N = 1e6+10;
const ll mod = 1e9 + 7;
ll fac[N];
ll inv[N];
ll gana[N];
ll pro[N];
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans * a) %mod;
        a = (a * a)%mod;
        b/=2ll;
    }
    return ans;
}
void make(){
    fac[0] = fac[1] = 1;
    repl(i,2,N){
        fac[i] = (fac[i-1] * i) % mod;
    }
    inv[N-1] = (pote(fac[N-1],mod-2))%mod;
    
    for(int i = N-2; i >= 0; i--){
        inv[i] = (inv[i+1] * (i+1))%mod;
    }
}
ll nCk(ll n, ll k){
    if(k < 0 or k > n) return 0ll;
    return (((fac[n] * inv[k]) % mod) * inv[n-k]) % mod;
}
void make1(){
    gana[3] = 1ll;
    repl(i,4,N){
        gana[i] = ((gana[i-1]%mod) + (((i-1)/2)%mod))%mod;
    }
    pro[3] = 1ll;
    repl(i,4,N){
        ll posi = nCk(i,3);
        ll gan = gana[i];
        pro[i] = (gan * pote(posi,mod-2)) % mod;
    }
}

void solve(){
    ll k; cin >> k;
    ll ans = 1ll;
    repl(i,0,k){
        ll n; cin >> n;
        ans = (ans * pro[n])%mod;
        cout << ans << "\n";
    }
}
int main(){
    int t = 1;
    fast_io;
    // cin >> t;
    make();
    make1();
    repl(i,0,t) solve();
    return 0;
}