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
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;
pair<ll,ll> query(ll k){
    cout << "? " << k << endl;
    cout.flush();
    int kk; cin >> kk;
    vector<ll> cur(kk);
    repl(i,0,kk) cin >> cur[i];
    if(kk == 1) return {cur[0], -1};
    else if(kk >= 2) return {cur[0], cur[1]};
    return {LLONG_MAX,LLONG_MAX};
}

void solve(){
    int n; cin >> n;
    pair<ll,ll> last = {1,-1};
    set<pair<ll,ll>> ans;
    while(true){
        if(last.s != -1) ans.insert(last);
        ll L = 0ll;
        ll R = (1ll<<30);
        pair<ll,ll> act;
        while(R - L > 1){
            ll mid = (R+L) / 2ll;
            bool ok = false;
            pair<ll,ll>  cur = query(mid);
            if(cur > last) ok = true;
            if(ok){
                R = mid;
                act = cur;
            }
            else{
                L = mid;
            }
        }
        last = act;
        if(last.f == LLONG_MAX or L == LLONG_MAX - 1){
            break;
        }
    } 
    cout << "! " <<ans.size() << endl;
    cout.flush();
    for(auto x : ans){
        cout << x.f << " " << x.s << endl;
        cout.flush();
    }
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}
