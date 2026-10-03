/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(){
    ll n; cin >> n;
    vector<string> v(n);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end(), [](auto &a, auto &b){
        ll t2s = 0ll;
        ll t1h = 0ll;
        ll t1s = 0ll;
        ll t2h = 0ll;
        for(auto u : a){
            if(u == 's') t1s++;
            else t1h++;
        }
        for(auto v : b){
            if(v == 's') t2s++;
            else t2h++;
        }
        return t1s * t2h > t2s * t1h;
    });
    ll ans = 0ll;
    ll s = 0ll;
    ll h = 0ll;
    // print(v);
    repl(i,0,n){
        for(char x : v[i]){
            if(x == 's'){
                s++;
            }
            else{
                h++;
                ans += s;
            }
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