#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readlin(input) string input; getline(cin, input)
using namespace std;

const int N=1e6+10;
const ll mod = 1e9 + 7;
ll dp[N];
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans*a)%mod;
        a = (a*a)%mod;
        b>>=1;
    }
    return ans;
}
void make(){
    dp[1] = 0ll;
    dp[2] = 0ll;
    dp[3] = 1ll;
    ll cont = 2ll;
    ll uwu = 1ll;
    repl(i,4,N){
        if(i&1){
            ll owo = ((cont%mod) * (cont+1)%mod)%mod;
            owo = (owo*pote(2,mod-2))%mod;
            ll ewe = ((cont)%mod * (cont-1)%mod)%mod;
            ewe = (ewe*pote(2,mod-2))%mod;
            dp[i]+=dp[i-1]%mod;
            dp[i]%=mod;
            dp[i]+=owo%mod;
            dp[i]%=mod;
            dp[i]+=ewe%mod;
            dp[i]%=mod;
            cont++;
        }
        else{
            ll a = ((uwu%mod)*(uwu%mod))%mod;
            dp[i]= ((dp[i-1]%mod)+(a%mod))%mod;
            uwu++;
        }
    }
}

void solve(){
    ll n; cin >> n;
    cout << dp[n]%mod << "\n";
}

int main(){
    fast_io;
    int t = 1;
   //precalc();
    cin >> t;
    make();
    repl(i,0,t) solve();
    return 0;
}