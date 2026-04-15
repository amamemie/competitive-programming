#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
using namespace std;
const int MOD = 1e9+7;
void solve(){
    ll a, b;
    cin >> a >> b;
    a++;
    b++;
    a=(a+1)*a/2;
    a%=MOD;
    b%=MOD;
    ll ans = a*b;
    ans%=MOD;
    cout << ans << "\n";
}

int main(){
    int t=1;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}