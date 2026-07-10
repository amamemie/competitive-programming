#include <bits/stdc++.h>
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define ll long long
#define dbg(x,y) cout << #x << " " << #y << " "<< x << " " << y << "\n"
using namespace std;
void solve(){
    ll n; cin >> n;
    vector<pair<ll,ll>> v(n);
    repl(i,0,n) cin >> v[i].first >> v[i].second;
    v.push_back({LLONG_MAX, 0});
    sort(v.begin(),v.end());
    ll last = LLONG_MIN;
    ll ans = 0ll;
    repl(i,0,n){
        if(last < v[i].first - v[i].second){
            // dbg(v[i].first, '!');
            last = v[i].first;
            ans++;
        }
        else if(v[i].first + v[i].second < v[i+1].first){
            // dbg(v[i].first, '?');
            ans++;
            last = v[i].first + v[i].second;
        }
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}