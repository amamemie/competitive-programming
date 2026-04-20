
#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " ";} cout << "\n";
#define print(x) cout << x << "\n"
#define pb push_back
#define dbg(x) cout << #x << " " << x <<"\n"
const int N = 1e7+10;

ll query(ll n){
    cout << "? "<<n<<endl;
    cout.flush();
    ll x;
    cin >> x;
    return x;

}
void solve(){
    ll last = 0;
    repl(i,0,41){
        ll p = (1ll << i);
        ll cur = query(p);
        if(cur < p){
            ll ans = p - cur;
            cout << "! " << ans <<endl;
            cout.flush();
            return;
        }
    }
}

int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}