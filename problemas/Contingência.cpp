/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(int tc){
    int n; cin >> n;
    vector<array<ll,2>> v(n);
    repl(i,0,n) cin >> v[i][0];
    repl(i,0,n) cin >> v[i][1];
    ll sum = 0ll;
    repl(i,0,n){
        if(v[i][0] < v[i][1]){
            cout << "-1\n";
            return;
        }
        sum += v[i][0];
    }
    ll ans = 0ll;
    repl(i,0,n){
        ans = max(ans, sum - v[i][0] + v[i][1]);
    }
    cout << ans << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}