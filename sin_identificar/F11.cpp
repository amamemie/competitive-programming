#include <bits/stdc++.h>
#define ll long long 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n";
using namespace  std;
void solve(){
    int n; cin >> n;
    vector<int> v(n);
    repl(i,0,n) cin >> v[i];
    //print(v);
    int p = 0ll;
    repl(i,0,n){
        if(v[i] >= v[p]) p = i;
    }
    ll maxi = -1ll;
    ll ans = 0ll;
    for(int i = n-1; i > p; i--){
        if(v[i] > maxi){
            ans++;
            maxi = v[i];
        }
    }
    cout << ans << "\n";
}
int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}