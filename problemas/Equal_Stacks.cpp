/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
ll r;
bool ok(ll x, ll y){
    ll uwu = (2*x + 1);
    uwu *= uwu;
    ll owo = (2*y + 1);
    owo *= owo;
    ll ewe = r * r;
    return uwu + owo <= 4*ewe;
}
void solve(){
    cin >> r;
    ll ans = (4*r) - 3;
    // cout << ans << "\n";
    ll x = r + 1;
    ll y = 1;
    ll cur = 0ll;
    while(x > 0 and y < r + 1){
        if(ok(x,y)){
            // cout << x << "\n";
            cur += x;
            y++;
        }
        else{
            x--;
        }
    }
    // cout << cur << "\n";
    cout << ans  + (4*cur)<< "\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}