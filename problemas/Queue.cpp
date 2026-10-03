/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const ll mod = 998244353;
void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ll sum = 0ll;
    ll ans = 0ll;
    // print(v);
    repl(i,0,n){
        if(sum <= v[i]){
            ans++;
            sum += v[i];
        }
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}