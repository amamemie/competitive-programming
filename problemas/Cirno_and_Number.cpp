/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;
ll dp[19][13];

void solve(){
    string a; cin >> a;
    ll n; cin >> n;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    ll m = a.size();
    ll val = stoll(a);
    ll p = 1ll;
    repl(i,0,m) p*=10ll;
    v.pb(0);
    n = v.size();
    repl(i,0,19){
        repl(j,0,13) dp[i][j] = LLONG_MAX;
    }
    repl(j,0,n){
        dp[0][j] = (val - v[j]*p);
    }
    
    repl(i,1,m+1){
        p/=10;
        repl(j,0,n-1){
            ll cur = v[j] * p;
            // dbg(cur);
            repl(jj,0,n){
                // dbg((dp[i-1][jj] - cur));
                // dbg(dp[i][j]);
                if(abs(dp[i-1][jj]-cur) < abs(dp[i][j])){
                    dp[i][j] = dp[i-1][jj]-cur;
                    // cout << "hola\n";
                }
                else if(dp[i-1][jj]-cur == abs(dp[i][j])){
                    dp[i][j] = abs(dp[i][j]);
                }
            }
            // dbg(dp[i][j]);
        }
        dp[i][n-1] = dp[i-1][n-1];
        // cout << dp[i][n-1] << "!!!\n";
        // cout << "\n";
    }
    ll ans = LLONG_MAX;
    repl(i,0,n-1){
        // dbg(dp[m-1][i]);
        ans = min(abs(ans) , abs(dp[m][i]));
    }
    cout << ans << "\n";
    // ll res; cin >> res;
    // if(res != ans){
    //     cout << a << " " << n << "\n";
    //     print(v);
    //     cout << ans << " " << res << "\n";
    //     cout << "-----\n";
    //     // repl(j,0,n){
    //     //     cout << dp[0][j] << "\n";
    //     // }
    //     // cout << "-----\n";
    // }
    // // cout << a << " " << n << "\n";
    // // print(v);
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}