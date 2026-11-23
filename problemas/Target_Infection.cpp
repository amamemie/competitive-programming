/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
ll m;
ll fin = 1e18;
vector<ll> l, r;
vector<ll> val, pref;
ll fuck(ll s){
    ll M = s + m - 1;
    ll uwu = lower_bound(r.begin(), r.end(), s) - r.begin();
    ll owo = upper_bound(l.begin(), l.end(), M) - l.begin() - 1;
    ll can = pref[owo + 1] - pref[uwu];
    can -= max(0ll, s - l[uwu]);
    can -= max(0ll, r[owo] - M);
    return can;
}
void solve(){
    ll n,k;
    cin >> n >> m >> k;
    // dbg2(n,m);
    // dbg(k);
    l.resize(n);
    r.resize(n);
    val.resize(n + 1);
    pref.resize(n + 1);
    repl(i,0,n){
        cin >> l[i] >> r[i];
        val[i + 1] = r[i] - l[i] + 1;
    }
    ll sum = 0ll;
    repl(i,1,n + 1){
        sum += val[i];
        pref[i] = sum;
    }
    // print(val);
    // print(pref);
    ll maxi = -1;
    ll pos = -1;
    sum = 0ll;
    repl(i,0,n){
        ll can = fuck(l[i]);
        if(can > maxi){
            maxi = can;
            pos = l[i];
        }
    }
    if(k > maxi){
        cout << "-1\n";
    }
    else if(k == maxi){
        cout << pos << "\n";
    }
    else{
        ll L = pos;
        ll R = fin;
        while(R - L  > 1){
            ll mid = (R + L) / 2;
            if(fuck(mid) > k){
                L = mid;
            }
            else{
                R = mid;
            }
        }
        cout << R << "\n";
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