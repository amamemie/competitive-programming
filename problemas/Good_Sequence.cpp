/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n; cin >> n;
    map<ll,ll> mp;
    repl(i,0,n){
        ll x; cin >> x;
        mp[x]++;
    } 
    ll ans = 0ll;
    for(auto x : mp){
        if(x.first < x.second){
            ans += x.second - x.first;
        }
        else if(x.first > x.second){
            ans += x.second;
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