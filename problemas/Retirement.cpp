#include <bits/stdc++.h>
#define ll long long 
#define print(x) cout << x <<"\n"
using namespace std;

const ll MOD=1e9+7;
const ll N = 1e7;
ll R,a,b;
ll dp[N];
ll fuck(ll S){
    if(S >= R) return 0ll;
    ll &ans = dp[S];
    if(ans == -1){
        ans = 1ll;
        for (int i = 1; i <= R; i++)
        {
            ans = ans%MOD + fuck((S+i)*(1ll-(a/b))%MOD);
        }
    }
    return ans;
}
void solve(){
    cin >> R >> a >> b;
    //cout << R << " " << a << " " << b;
    for (int i = 0; i < N; i++) dp[i] = -1;
    cout << fuck(0) << "\n";
}

int main(){

    ll t=1;
    // cin >> t;
    while(t--){
        solve();
    }
}