/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    ll n,k; cin >> n >> k;
    priority_queue<ll> pq;
    repl(i,0,n){
        ll a,b; cin >> a >> b;
        pq.push(b);
        pq.push(a - b);
    }
    ll ans = 0ll;
    while(k--){
        ans += pq.top();
        cout << pq.top() << "\n";
        pq.pop();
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