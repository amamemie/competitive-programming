#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i=a;i<b;i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
#define all(x) x.begin(), x.end()
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;
const int N = 2e5 + 10;
ll v[N];
void solve(){
    repl(i,0,N) v[i] = 0ll;
    ll n,x; cin >> n >> x;
    ll maxi = 0ll;
    map<ll,ll> mp;
    repl(i,0,n){
        ll s,d; cin >> s >> d;
        mp[s] = s+d;
    }
    // cout << "\n";
    // cout << n << " " << x << "\n";
    ll mini = LLONG_MAX;
    ll ans = LLONG_MAX;
    repl(r,0,(8*60)+1){
        ll cur = 0ll;
        cout << r << "!\n";
        for(auto y : mp){
            ll uwu = y.first;
            ll owo = y.second - 1;
            owo = (owo - r) / x;
            uwu = ceil((uwu-r)/x);
            cur+= max(0ll, owo-uwu);
        }
        //cout << cur << "\n";
        if(cur < mini){
            mini = cur;
            ans = r;
        }
    }
    cout << ans << " " << mini << "\n";
}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t){
        solve();
    }
    return 0;
}