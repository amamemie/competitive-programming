#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i ++)
#define ll long long
#define dbg(x) cout << #x << " " <<x <<endl
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<ll> v(n+1);
    repl(i,1,n+1) cin >> v[i];
    vector<ll> pre(n+1);
    ll acu = 0ll;
    repl(i,1,n+1){
        acu += v[i];
        pre[i] = acu;
    }
    ll p = -1ll;
    repl(i,1,n+1){
        repl(j,i,n+1){
            ll ope = pre[j] - pre[i-1];
            // cout << ope << "\n";
            if(ope%n == 0){
                p = i;
                break;
            }
        }
    }
    // cout << p << "\n";
    vector<ll> ans;
    acu = 0ll;
    repl(i,p,n+1){
        acu+=v[i];
        ans.push_back(v[i]);
        if(acu%n == 0) break;
        
    }
    cout << ans.size() << "\n";
    for(ll y : ans) cout << y << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    //cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}