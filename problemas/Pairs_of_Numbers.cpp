/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n" 
using namespace std;
const ll mod = 998244353;

ll fuck(ll a, ll b){
    ll ans = 0;
    while(a != b){
        if(a > b){
            ll q=(a-1)/b;
            ans+=q;
            a-=q*b;
        }
        else{
            ll q=(b-1)/a;
            ans+=q;
            b-=q*a;
        }
    }
    if(a != 1) return 1e9;
    return ans;
}

void solve(){
    ll n; cin >> n;
    ll ans = 1e9;
    if(n == 1){
        cout << "0\n";
        return;
    }
    for (ll i = 1; i < n; ++i) {
        if(__gcd(n,i) == 1) ans = min(ans, (ll)fuck(n, i));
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