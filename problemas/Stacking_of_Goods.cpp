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
    vector<array<ll,3>> v(n);
    repl(i,0,n) cin >> v[i][0] >> v[i][1] >> v[i][2];
    sort(v.begin(),v.end(), [](auto &a, auto &b){
        return a[2]*b[0] < b[2]*a[0];
    });
    ll sum = 0ll;
    ll ans = 0ll;
    repl(i,0,n){
        ll cur = v[i][1] - (v[i][2] * (sum));
        ans += cur;
        sum += v[i][0];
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