#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL);
#define dbg(x) cout << #x << x << endl;
#define pb push_back
#define print(v) for( auto x : v){cout << x << " ";} cout << "\n"
#define ll long long
using namespace std;
void solve(){
    ll n;
    cin >> n;
    ll ans = 0;
    repl(num, 1, 10){
        ll cur = num;
        repl(j,0,12){
            if(cur <= n){
                ans++;
                // dbg(cur);
            }
            cur*=10;
            cur+=num;
        }
    }
    ll cur = 10;
    repl(i,0,12){
        if(cur <= n){
            ans++;
            // dbg(cur);
        }
        cur*=10;
    }
    cout << ans << "\n";

}
int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}