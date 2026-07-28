#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;
const ll N = 100;
void solve(){
    vector<ll> v(6);
    repl(i,0,6) cin >> v[i];
    ll base = v[2] + v[3] + v[4];
    ll ini = base * 2;
    ini--;
    ll ans = 0ll;
    repl(i,0,base){
        ans += ini;
        ini-=2;
    }
    ini = 1ll;
    repl(i,0,v[0]){
        ans-=ini;
        ini+=2;
    }
    ini = 1ll;
    repl(i,0,v[2]){
        ans-=ini;
        ini+=2;
    }
    ini = 1ll;
    repl(i,0,v[4]){
        ans-=ini;
        ini+=2;
    }
    cout << ans << "\n";

}
int main(){
    ios_base:: sync_with_stdio(false);
    cin.tie(NULL);
    ll tc = 1;
    // cin >> tc; 
    repl(i,0,tc) solve();
    return 0;
}