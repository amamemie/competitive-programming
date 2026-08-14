/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
using namespace __gnu_pbds;
typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
const ll mod = 998244353;
ll n;
void solve(){
    cin >> n;
    vector<ll> v(n),left(n),right(n);
    repl(i,0,n) cin >> v[i];
    map<ll,ll> mp;
    repl(i,0,n){
        mp[v[i]]++;
        left[i] = mp[v[i]];
    }
    mp.clear();
    repl(i,0,n){
        int j = n-i-1;
        mp[v[j]]++;
        right[j] = mp[v[j]];
    }
    ordered_set st;
    repl(i,0,n) st.insert({right[i],i});
    ll ans = 0ll;
    repl(i,0,n){
        st.erase({right[i],i});
        ans += st.order_of_key({left[i],-1});
    }
    cout << ans << "\n";
    // print(v);
    // print(left);
    // print(right);
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}