/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

typedef tree <ll,null_type, less<ll>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
void solve(){
    ll n;
    cin >> n;
    vector<array<ll,2>> a(n);
    repl(i,0,n) cin >> a[i][0];
    repl(i,0,n) cin >> a[i][1];
    sort(a.begin(), a.end());
    vector<ll> where(n);
    vector<array<ll,2>> v(n);
    repl(i,0,n){
        v[i] = {a[i][1], i};
    }
    sort(v.begin(), v.end());
    repl(i,0,n){
        where[v[i][1]] = i;
    }
    ll ans = 0ll;
    ll base = 1;
    while(base < n) base *= 2;
    vector<ll> tree(2*base);
    repl(i,0,n){
        ll left = 0ll;
        for (ll j = base + where[i]; j >= 1; j/=2)
        {
            tree[j]++;
            if(j%2 == 0) left += tree[j + 1];
        }
        
        ll o_left = i - left;
        ll right = where[i] - o_left;
        ll ini = a[i][0] - left + right;
        ll fin = a[i][1];
        ans += left + abs(ini - fin);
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
