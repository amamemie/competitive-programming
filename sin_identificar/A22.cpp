#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define dbg(x) cout << #x << " " << x << "\n";
#define print(v) for(auto x:v){cout << x <<" ";}cout <<endl;
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define f first
#define s second
using namespace std;
int n;
ll T;
const int N = 1e6+10;
ll dp[N];
vector<pair<ll,pair<ll,ll>>>p;
vector<ll>v, pref;
ll f(int i){
    // dbg(i);
    if(i >= n){
        return 0;
    }
    ll &ans = dp[i];
    if(ans == -1){
        ans = 0;
        //tomar
        int j = lower_bound(v.begin(), v.end(), v[i]+T) - v.begin();
        if(T == 0){
            j++;
        }
        int ran = min(n, j);
        // dbg(pref[ran]);
        // dbg(pref[i+1]);
        ll menos = (pref[ran] - pref[i+1]);
        ll cost = p[i].s.f;
        ll go = cost + menos;
        // dbg(go);
        ans = max(ans, f(j) + go);
        //no
        ans = max(ans, f(i+1) + p[i].s.s);
    }
    return ans;
}

void solve(){
    cin >> n >> T;
    p.resize(n);
    v.resize(n);
    repl(i,0,n){
        dp[i] = -1;
        cin >> p[i].f >> p[i].s.f >>p[i].s.s;
    }
    sort(p.begin(), p.end());
    repl(i,0,n){
        v[i] = p[i].f;
    }
    pref.resize(n+1);
    repl(i,1,n+1){
        pref[i] = pref[i-1] + p[i-1].s.s;
    }
    // print(pref);
    ll ans = f(0);
    cout << ans << "\n";

}
int main(){
    int t = 1;
    fast_io;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}