#include <bits/stdc++.h>
#define ll long long 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace  std;
void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    ll uwu = 0ll;
    repl(i,0,n) cin >> v[i], uwu +=v[i];
    ll u = 0ll;
    ll c = 0ll;
    repl(i,0,n){
        if(v[i] == 1) u++;
        if(v[i] == 0) c++;
    }
    cout << u * (1ll<<c) << "\n";
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}