#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x << "\n"
#define print(x) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
void solve(){
    ll n, a, b;
    cin >> n >> a >> b;
    ll ans1 = n*a;
    ll ans2 = (n/2)*b;
    if(n&1){
        ans2+=a;
    }
    cout << min(ans1, ans2) << "\n";

}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}