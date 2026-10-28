/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(){
    ll a,b,c; cin >> a >> b >> c;
    ll mini = min(a,c);
    a -= mini;
    c -= mini;
    ll ans = mini;
    mini = min(b,c);
    b -= mini;
    c -= mini;
    ans += 2 * mini;
    cout << ans + b + (c >= 1) << "\n";
}  
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
 