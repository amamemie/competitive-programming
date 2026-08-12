/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    ll n,k; cin >> n >> k;
    priority_queue<ll,vector<ll>, greater<ll>> pq;
    repl(i,0,n){
        ll x; cin >> x;
        pq.push(x);
    }
    ll ans = 0ll;
    while(pq.top() < k){
        if(pq.size() == 1){
            cout << "-1\n";
            return;
        }
        ll uwu = pq.top();
        pq.pop();
        ll owo = pq.top();
        pq.pop();
        ll sum = uwu + (2*owo);
        pq.push(sum);
        ans++;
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