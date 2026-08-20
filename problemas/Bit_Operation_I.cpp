/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
// using namespace __gnu_pbds;
// typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
void solve(int tc){
    ll n, q; cin >> n >> q;
    vector<ll> v(n);
    repl(i,0,n){
        stirng s; cin >> s;
        ll ans = 0ll;
        repl(j,0,n){
            if(s[i] == '1')
        }
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}