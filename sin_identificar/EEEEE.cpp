#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve(){
    ll n; cin >> n;
    string m; cin >> m;
    ll c = stoll(m.substr(0,m.size()-1));
    if(m[m.size()-1] == 'G')c*=1000;
    else if(m[m.size()-1] == 'T') c*=1000000;
    vector<ll> v(n+1),pre(n+1);
    ll p = 0ll;
    repl(i,1,n+1){
        cin >> v[i];
        p+=v[i];
        pre[i] = p;
    }
    print(v);
    print(pre);
    ll maxi = 0ll;
    ll posi = -1;
    repl(i,1,n+1){
        ll cur = pre[i-1];
        ll uwu = lower_bound(pre.begin(),pre.end(),c-cur) - pre.begin();
        if(maxi < abs(uwu - i)){
            maxi = abs(uwu-i);
            posi = i;
        }
    }
    if(posi == -1){
        cout << "-1\n";
    }
    else{
        cout << posi << " " << posi+maxi << "\n";
    }
}
int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}