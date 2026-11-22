/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(){
    ll n,m,k;
    cin >> n >> m >> k;
    // dbg2(n,m);
    // dbg(k);
    ll fin = 1e18;
    vector<array<ll,2>> v(n + 2);
    vector<ll> val(n + 2), pref(n + 1);
    repl(i,1,n + 1){
        ll l,r; cin >> l >> r;
        v[i] = {l,r};
        val[i] = r - l + 1;
    }
    v[0] = {0,0};
    v[n + 1] = {fin,fin};
    ll sum = 0ll;
    repl(i,1,n + 1){
        sum += val[i];
        pref[i] = sum;
    }
    // print(val);
    ll maxi = -1;
    ll pos = -1;
    sum = 0ll;
    repl(i,1,n + 1){
        ll M = v[i][0] + m - 1;
        array<ll,2> Q = {M, fin - 1};
        ll uwu = upper_bound(v.begin(),v.end(), Q) - v.begin();
        uwu--;
        ll can = pref[uwu - 1] - pref[i - 1];
        ll dist = v[uwu][0] - v[i][0];
        dbg(uwu);
        dbg(can);
        dbg(dist);
        dbg2(v[uwu][1], M);
        if(v[uwu][1] >= M){
            can += m - dist;
        }
        dbg(can);
        if(can > maxi){
            maxi = can;
            pos = i;
        }
    }
    if(k > maxi){
        cout << "-1\n";
    }
    else if(k == maxi){
        cout << v[pos][0] << "\n";
    }
    else{
        cout << "x\n";
    }

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) 
        solve();
    return 0;
}