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

const int N = 1e6 + 10;
const ll mod = 1e9 + 7;
const ll LOG = 20;
ll sum[N];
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
    dp[1] = 2ll;
    repl(i,2,N){
        ll uwu = pote(2ll,i-1);
        dp[i] = (uwu * uwu)%mod;
        dp[i] = (dp[i] + uwu)%mod;
        dp[i] = (dp[i] + 2)%mod;
    }
}
void solve(){
    ll n; cin >> n;
    cout << dp[n] << "\n";
}
int main() { 
    fast_io;
    int t = 1;
    cin >> t; 
    make();     
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}