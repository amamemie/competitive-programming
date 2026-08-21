#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;
using namespace __gnu_pbds;

typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

const ll MOD = 1e9 + 7;

void solve(){
    int n,q;
    cin >> n >> q;
    vector<ll> v(n);
    vector<ll> acu(n+1);
    vector<ll> nv(n+1);
    for( int i = 0 ; i < n ; i ++){
        cin >> v[i];
        acu[i+1] = ( acu[i] + v[i] )% MOD;
    }
    vector<ll> acu2(n+1);
    for(int i = 0 ; i < n ; i ++){
        nv[i] = (acu[i] * v[i])%MOD;
        acu2[i+1] = (acu2[i] + nv[i])%MOD;
        // cout << nv[i] << ' ';
    }
    // cout << '\n';
    while(q--){
        int l,r;
        cin >> l >> r;
        if(l == r){
            cout << v[l-1] << '\n';
        }
        else if(r - l == 1){
            cout << (v[l-1] * v[l]) % MOD << '\n';
        }
        else{
            // cout << "range acu 2\n";
            // cout << r-1 << ' ' << l-1 << '\n';
            ll a = (acu2[r] - acu2[l]) % MOD;
            ll b = (acu[l-1] * (acu[r] - acu[l])) % MOD;
            // dbg(a);
            // dbg(b);
            ll ans = ((a - b) % MOD + MOD) % MOD;
            cout << ans << '\n';
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)solve();
    return 0;
}