#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
    ll n, m; cin >> n >> m;
    vl v(n+1);
    repl(i,1,n+1) cin >> v[i];
    vector<vl> dp(n+10,vl(m+10,0));
    repl(i,1,m+1){
        if(v[1] == i or v[1] == 0){
            dp[1][i] = 1;
        }
    }
    repl(i,2,n+1){
        if(v[i] == 0){
            repl(j,1,m+1){
                dp[i][j] = ((dp[i][j]%MOD) + (dp[i-1][j-1]%MOD))%MOD;
                dp[i][j] = ((dp[i][j]%MOD) + (dp[i-1][j]%MOD))%MOD;
                dp[i][j] = ((dp[i][j]%MOD) + (dp[i-1][j+1]%MOD))%MOD;
            }
        }
        else{
            dp[i][v[i]] = ((dp[i][v[i]]%MOD) + (dp[i-1][v[i]-1]%MOD))%MOD;
            dp[i][v[i]] = ((dp[i][v[i]]%MOD) + (dp[i-1][v[i]]%MOD))%MOD;
            dp[i][v[i]] = ((dp[i][v[i]]%MOD) + (dp[i-1][v[i]+1]%MOD))%MOD;
        }
    }
    ll ans = 0ll;
    repl(i,1,m+1){
        ans = ((ans%MOD)+(dp[n][i]%MOD))%MOD;
    }
    cout << ans;
}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/