/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << " " << x << "\n"
#define dbg2(x,y) cout << #x << " " << #y << " " << x << " " << y << "\n" 
using namespace std;
const ll mod = 998244353;
vector<ll> v,pref;
ll n,t,ans;
void fuck(int l, int r){
    if(r == l){
        if(v[r] < t) ans++;
        ll val = v[r];
        // cout << "----\n";
        // dbg2(l,r);
        // dbg(val);
        // dbg(ans);
        // cout << "----\n";
        return;
    }
    vector<ll> izq;
    vector<ll> der;
    int mid = (r + l) / 2;
    repl(i,l-1,mid){
        izq.push_back(pref[i]);
    }
    repl(i,mid+1,r+1){
        der.push_back(pref[i]);
    }
    sort(izq.begin(),izq.end());
    sort(der.begin(),der.end());
    // print(izq);
    // print(der);
    int j = 0;
    repl(i,0,izq.size()){
        while(j < der.size() and der[j] - izq[i] < t){
            j++;
        }
        ans += j;
    }
    // cout << "----\n";
    // dbg2(l,r);
    // dbg(ans);
    // cout << "----\n";
    fuck(l,mid);
    fuck(mid+1,r);
}
void solve(){
    ans = 0ll;
    cin >> n >> t;
    v.resize(n+1);
    pref.resize(n+1);
    repl(i,1,n+1) cin >> v[i];
    ll uwu = 0ll;
    repl(i,1,n+1){
        uwu += v[i];
        pref[i] = uwu;
    }
    // print(v);
    // print(pref);
    fuck(1,n);
    cout << ans << "\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}