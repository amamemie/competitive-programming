/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n,m,x,y; cin >> n >> m >> x >> y;
    set<ll> r,c,rc;
    repl(i,0,x){
        ll uwu;
        cin >> uwu;
        r.insert(uwu);
    }
    repl(i,0,y){
        ll uwu;
        cin >> uwu;
        c.insert(uwu);
    }
    for(ll uwu : r){
        if(c.count(uwu)){
            c.erase(uwu);
            rc.insert(uwu);
        }
    }
    for(ll uwu : rc){
        r.erase(uwu);
    }
    set<ll> aux_r = r;
    set<ll> aux_c = c;
    set<ll> aux_rc = rc;
    // for(ll uwu : r) cout << uwu << " ";
    // cout << "\n";
    // for(ll uwu : c) cout << uwu << " ";
    // cout << "\n";
    // for(ll uwu : rc) cout << uwu << " ";
    // cout << "\n";
    while(r.size() > n){
        ll uwu = *r.begin();
        r.erase(uwu);
    }
    while(c.size() > m-1){
        ll uwu = *c.begin();
        c.erase(uwu);
    }
    while(aux_r.size() > n-1){
        ll uwu = *aux_r.begin();
        aux_r.erase(uwu);
    }
    while(aux_c.size() > m){
        ll uwu = *aux_c.begin();
        aux_c.erase(uwu);
    }
    // cout << "------\n";
    // for(ll uwu : r) cout << uwu << " ";
    // cout << "\n";
    // for(ll uwu : c) cout << uwu << " ";
    // cout << "\n";
    // for(ll uwu : rc) cout << uwu << " ";
    // cout << "\n";

    ll nn = n;
    ll mm = m;
    ll ans = 0ll;
    ll res = 0ll;
    while(rc.size()){
        ll uwu = *rc.rbegin();
        rc.erase(uwu);
        ll a = LLONG_MAX;
        ll b = LLONG_MAX;
        if(r.size()) a = *r.begin();
        if(c.size()) b = *c.begin();
        // cout << a << " " << b << " " << uwu << "\n";
        if(r.size() < n){
            r.insert(uwu);
        }
        else if(c.size() < m-1){
            c.insert(uwu);
        }
        else{
            if(a < b and a < uwu){
                r.erase(a);
                r.insert(uwu);
            }
            else if(a > b and b < uwu){
                c.erase(b);
                c.insert(uwu);
            }
        }
    }
    
    while(aux_rc.size()){
        ll uwu = *aux_rc.rbegin();
        aux_rc.erase(uwu);
        ll a = LLONG_MAX;
        ll b = LLONG_MAX;
        if(aux_r.size()) a = *aux_r.begin();
        if(aux_c.size()) b = *aux_c.begin();
        // cout << a << " " << b << " " << uwu << "\n";
        if(aux_r.size() < n-1){
            aux_r.insert(uwu);
        }
        else if(aux_c.size() < m){
            aux_c.insert(uwu);
        }
        else{
            if(a < b and a < uwu){
                aux_r.erase(a);
                aux_r.insert(uwu);
            }
            else if(a > b and b < uwu){
                aux_c.erase(b);
                aux_c.insert(uwu);
            }
        }
    }
    // cout << "------\n";
    // for(ll uwu : r) cout << uwu << " ";
    // cout << "\n";
    // for(ll uwu : c) cout << uwu << " ";
    // cout << "\n";
    // for(ll uwu : rc) cout << uwu << " ";
    // cout << "\n";
    for(ll uwu : r) ans += uwu;
    for(ll uwu : c) ans += uwu;
    for(ll uwu : aux_r) res += uwu;
    for(ll uwu : aux_c) res += uwu;
    cout << max(ans,res) << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}