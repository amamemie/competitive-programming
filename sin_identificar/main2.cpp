#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v) { cout << x << " ";} cout << endl

using namespace std;
using namespace __gnu_pbds;
typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;

void solve(){
    ordered_set st;
    ll n,k; cin >> n >> k;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    vector<ll> ans(n,1e9);
    repl(i,0,k){
        st.insert({v[i],i});
    }
    repl(i,0,k){
        ll num = st.order_of_key({v[i],1e9});
        ans[i] = min(ans[i], (ll)st.size() - num + 1);
    }
    repl(i,k,n){
        ll ant = i - k;
        ll num = st.order_of_key({v[ant],1e9});
        ans[ant] = min(ans[ant], k - num + 1);
        st.erase({v[ant], ant});
        st.insert({v[i], i});
        num = st.order_of_key({v[i],1e9});
        ans[i] = min(ans[i], k - num + 1);
        ll l = i - k;
        ll r = i;
        ll mid = (l + r) / 2;
        num = st.order_of_key({v[mid],1e9});
        ans[mid] = min(ans[mid], k - num + 1);
    }   
    repl(i,0,n) cout << ans[i] << " ";
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    solve();
    return 0;
}