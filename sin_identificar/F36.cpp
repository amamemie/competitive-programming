#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    map<ll,ll> mp;
    ll n; cin >> n;
    ll aux = n;
    for(ll i = 2; i * i <= n; i++){
        while(aux%i == 0){
            aux/=i;
            mp[i]++;
        }
    }
    if(aux > 1) mp[aux]++;
    // for(auto x : mp){
    //     cout << x.first << " " << x.second << "\n";
    // }
    vector<ll> v(10,1);
    for(auto &x : mp){
        while(x.second > 0){
            ll j = 0ll;
            ll mini = LLONG_MAX;
            repl(i,0,10){
                if(v[i]*x.first < mini){
                    mini = v[i]*x.first;
                    j = i;
                }
            }
            v[j] *= x.first;
            x.second--;
        }
        
    }
    ll ans = 1ll;
    // repl(i,0,10) cout << v[i] << " ", ans *= v[i];
    // cout << "\n";
    // cout << ans << "\n";
    repl(i,0,v[0]) cout << 'c';
    repl(i,0,v[1]) cout << 'o';
    repl(i,0,v[2]) cout << 'd';
    repl(i,0,v[3]) cout << 'e';
    repl(i,0,v[4]) cout << 'f';
    repl(i,0,v[5]) cout << 'o';
    repl(i,0,v[6]) cout << 'r';
    repl(i,0,v[7]) cout << 'c';
    repl(i,0,v[8]) cout << 'e';
    repl(i,0,v[9]) cout << 's';

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}