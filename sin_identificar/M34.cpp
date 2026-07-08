#include <bits/stdc++.h>
#define repl(i,a,b) for(double i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << endl
#define pb push_back
using namespace std;
void solve(){
    int n; cin >> n;
    vector<double> d(n),p(n);
    vector<ll> c(n);
    repl(i,0,n) cin >> d[i];
    repl(i,0,n) cin >> p[i];
    repl(i,0,n){
        c[i] = 1 / p[i];
    }
    double ans = 1e9;
    repl(i,0,n){
        double total = i + d[i];
        total += (c[i]-1) * (n);
        ans = min(ans,total);
    }
    cout << fixed << setprecision(16) << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}