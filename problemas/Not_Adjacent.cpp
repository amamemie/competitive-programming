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
const ll mod = 998244353;
const int LOG = 30;
ll pote(ll a, ll b){
    ll ans = 1ll;
    while(b){
        if(b&1) ans = (ans * a)%mod;
        a = (a*a)%mod;
        b/=2;
    }
    return ans%mod;
}
void solve(){
    string uwu; cin >> uwu;
    ll ans = uwu.size();
    ans%=mod;
    ll cur = 0ll;
    repl(i,0,uwu.size()-1){
        if(uwu[i] != uwu[i+1]){
            cur++;
        }
        else{
            ll a = (cur%mod * (cur+1)%mod)%mod;
            a = (a * pote(2,mod-2))%mod;
            a%=mod;
            ans+=a;
            ans%=mod;
            cur = 0ll;
        }
    }
    ll a = (cur%mod * (cur+1)%mod)%mod;
    a = (a * pote(2,mod-2))%mod;
    a%=mod;
    ans+=a;
    ans%=mod;
    cur = 0ll;
    cout << ans%mod << "\n";
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}
