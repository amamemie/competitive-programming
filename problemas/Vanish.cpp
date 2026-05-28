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

const int N = 15;
const ll mod = 998244353;
const int LOG = 30;

void solve(){
    int n,k; cin >> n >> k;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    map<ll,ll> mp;
    for(ll x : v)
        mp[x]++;
    vector<ll> w;
    for(auto x : mp){
        w.pb(x.f*x.s);
    }
    sort(w.begin(),w.end());
    // print(w);
    for(int j = w.size() - 1; j >= 0; j --){
        if(k > 0){
            w[j] = 0;
            k--;
        }
        else{
            break;
        }
    }
    ll ans = 0ll;
    repl(i,0,w.size()) ans+=w[i];
    cout << ans << "\n";
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}
