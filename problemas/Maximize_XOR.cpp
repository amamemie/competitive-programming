/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
#define dbg2(x,y) cout << #x << " " << x << " " << #y << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
ll n,k; 

void solve() {
    cin >> n >> k;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    ll ans = 0ll;
    ll uwu = 1e6;
    do{
        ll val = 0ll;
        repl(i,0,k) val ^= v[i];
        ans = max(ans,val);
        uwu--;
    }while(next_permutation(v.begin(), v.end()) and uwu);
    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tc = 1;
    // cin >> tc;
    while (tc--) solve();

    return 0;
}