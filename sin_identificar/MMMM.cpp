#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
using namespace std;

const int N = 1e6+10;
void solve(){
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    cout << n/2 << "\n";

}
int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t){
        solve();
    } 
    return 0;
}