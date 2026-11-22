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
    ll nn = n;
    if(nn == 2){
        cout << "4\n";
        return;
    }
    if(n&1){
        n /= 2;
        // dbg(n);
        ll sum  = (n * (n + 1) / 2);
        // dbg(n * (n + 1));
        sum *= 2;
        // dbg(sum);
        // dbg(nn*nn);
        ll ans = (nn*nn) - sum - sum;
        ll anss = sum + sum;
        cout << max(ans,anss)<< "\n";
    }
    else{
        n /= 2;
        ll sum  = (n * (n + 1) / 2);
        // dbg(n * (n + 1));
        // dbg(nn*nn);

        // dbg(sum);
        sum *= 2;
        // dbg(sum);
        ll ans = sum + sum - nn;
        cout << ans<< "\n";
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) 
        solve();
    return 0;
}