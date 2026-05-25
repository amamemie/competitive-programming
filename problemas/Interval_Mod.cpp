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
const ll mod = 1e9 + 7;
const int LOG = 30;

void solve(){
    ll n, k, p, q;
    cin >> n >> k >> p >> q;
    vector<ll> v(n+1);
    repl(i,1,n+1) cin >> v[i];
    vector<ll> mins(n+1), pref(n+1);
    repl(i,1,n+1){
        mins[i] = min(v[i]%p, (v[i]%q)%p);
    }
    pref[1] = mins[1];
    repl(i,2,n+1) pref[i] = pref[i-1] + mins[i];

    // print(mins);
    // print(pref);
    
    vector<ll>ps(n+1),qs(n+1);
    ps[1] = v[1]%p;
    repl(i,2,n+1){
        ps[i] = ps[i-1] + v[i]%p;
    }
    qs[1] = (v[1]%q)%p;
    repl(i,2,n+1){
        qs[i] = qs[i-1] + ((v[i]%q)%p);
    }
    // print(ps);
    // print(qs);
    ll ans = LLONG_MAX;
    repl(i,k,n+1){
        ll uwu = ps[i] - ps[i-k];
        ll owo = qs[i] - qs[i-k];
        ll awa = pref[i-k];
        ll ewe = pref[n] - pref[i];
        ans = min(ans, awa+ewe+min(uwu,owo));
    }
    cout << ans << "\n";
    
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}
