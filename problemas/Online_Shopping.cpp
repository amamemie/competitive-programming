/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
#define dbg2(x,y) cout << #x << " " << x << " " << #y << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
void solve(){
    ll n,s, k; cin >> n >> s >> k;
    ll acu = 0ll;
    repl(i,0,n){
        ll a,b; cin >> a >> b;
        acu += a * b;
    }
    cout << acu + (acu < s ? k : 0) << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int tc = 1;
    // cin >> tc;
    while (tc--) solve();

    return 0;
}