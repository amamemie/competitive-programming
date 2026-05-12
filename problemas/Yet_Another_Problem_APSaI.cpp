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

const int N = 2510;
const ll mod = 1e9 + 7;
const int LOG = 30;
void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    for(ll &x : v) cin >> x;
    vector<ll> w;
    vector<ll> p;
    repl(i,0,n){
        if(v[i] < i + 1){
            w.pb(v[i]);
            p.pb(i+1);
        }
    }
    sort(w.begin(),w.end());
    ll ans = 0ll;
    for(ll y : p){
        ll uwu = upper_bound(w.begin(),w.end(),y) - w.begin();
        ans += w.size() - uwu;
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