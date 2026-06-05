#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define f first
#define s second
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;
void solve(){
    ll n, m;
    cin >> n >> m;
    vector<pair<ll,ll>>v1(n), v2(n);
    repl(i,0,n){
        cin >> v1[i].f >>v1[i].s;
        v2[i].f = v1[i].s;
        v2[i].s = v1[i].f;
    }
    sort(v1.begin(), v1.end());
    sort(v2.rbegin(), v2.rend());
    ll mx = 0;
    ll mn = m+1;
    ll L = 0;
    ll R = -1;
    bool ok = 0;
    repl(i,0,n){
        // cout << v1[i].f << " " <<v1[i].s <<endl;
        if(v1[i].first-2 >= mx){
            L = mx+1;
            ok = 1;
            break;
        }
        mx = max(mx, v1[i].s);
    }
    repl(i,0,n){
        // cout << v2[i].f << " " <<v2[i].s <<endl;
        if(v2[i].first+2 <= mn){
            ok = 1;
            R = mn-1;
            break;
        }
        mn = min(mn, v2[i].s);
    }
    // cout << R <<endl;
    // cout << L <<endl;
    if(ok){
        cout << mn-mx-1 << "\n";
    }
    else cout<<0<<'\n'; 
    
}
int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}