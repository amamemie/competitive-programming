/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(){
    ll n,x,y; cin >> n >> x >> y;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(), v.end());
    ll ans = 0ll;
    repl(i,0,n){
        ll arriba = (v[i] - v[0])*x;
        ll abajo = y - x;
        if(arriba % abajo != 0){
            cout << "-1\n";
            return;
        }
        ll cur = (arriba / abajo);
        if(cur > v[0]){
            cout << "-1\n";
            return;
        }
        ans += v[0] - cur;
    }
    cout << ans << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
