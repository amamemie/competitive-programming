/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(int tc){
    ll n, m, c; cin >> n >> m >> c;
    vector<ll> v(n);
    ll sum = 0ll;
    map<ll,ll> mp;
    repl(i,0,n) cin >> v[i], mp[v[i]]++;
    v.push_back(0);
    sort(v.begin(),v.end());
    v.erase(unique(v.begin(),v.end()), v.end());
    n = v.size();
    vector<ll> pref(n);
    repl(i,0,v.size()){
        sum += mp[v[i]];
        pref[i] = sum;
    }
    // print(v);
    // print(pref);
    v.push_back(m - 1);
    ll ans = 0ll;
    repl(i,0,n){
        ll dif = v[i + 1] - v[i];
        ll cur = c + pref[i];
        ll uwu = lower_bound(pref.begin(),pref.end(), cur) - pref.begin();
        if(uwu ==  n){
            //vueltas
            // dbg('a');
            ll buscar = c - (pref[n - 1] - pref[i]);
            ll vueltas = buscar / pref[n - 1];
            ll total = (pref[n - 1] - pref[i]);
            total += vueltas * pref[n - 1];
            buscar -= vueltas * pref[n - 1];
            uwu = lower_bound(pref.begin(),pref.end(), buscar) - pref.begin();
            ans += dif * (total + pref[uwu]);
            // dbg(dif * (total + pref[uwu]));
        }
        else{
            //calcula
            // dbg('b');
            ans += dif * (pref[uwu] - pref[i]);
            // dbg(dif * (pref[uwu] - pref[i]));
        }
    }
    if(pref[n - 1] < c){
        ll vueltas = c / pref[n - 1];
        ll total = vueltas * pref[n - 1];
        ll buscar = c - (vueltas * pref[n - 1]);
        ll uwu = lower_bound(pref.begin(),pref.end(), buscar) - pref.begin();
        ans += (total + pref[uwu]);
    }
    else{
        ll uwu = lower_bound(pref.begin(),pref.end(), c) - pref.begin();
        ans += (pref[uwu]);
    }
    cout << ans << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}