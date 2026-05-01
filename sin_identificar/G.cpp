#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define pb push_back
#define print(x) cout << x <<"\n"
#define ii pair<ll, ll>
#define dbg(x) cout << #x <<" "<<x<<endl
#define f first 
#define s second
using namespace std;

const int N = 1e6+10;
ll dp[N];
map<int,ii>mp;
int T, n;
vector<ll>G[N];

ll f(int i){
    if(i>=T){
        return 0;
    }
    ll &ans = dp[i];
    if(ans == -1){
        ans = 0;
        for(auto x: G[i]){
            ll ha = mp[x].f;
            ll ti = mp[x].s;
            ans = max(ans, f(i+ti)+ha);
        }
        ans = max(ans, f(i+1));
    }

    return ans;
}


void solve(){
    cin >> n >> T;
    repl(i,0,T+1){
        dp[i] = -1;
    }
    repl(i,0,n){
        ll a, b, c;
        cin >> a >> b >> c;
        mp[i] = {a, b};
        repl(j,0,c){
            ll x;
            cin >> x;
            G[x].pb(i);
        }
    }
    ll ans = f(0);
    print(ans);

              
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}