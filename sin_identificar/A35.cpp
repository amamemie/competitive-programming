#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
using namespace std;
void solve(){
    ll n, qq;
    cin >> n >> qq;
    vector<ll>v(n);
    repl(i,0,n){
        cin >> v[i];
    }
    repl(i,0,qq){
        ll q, l, r;
        cin >> q >> l >> r;
        l--;
        r--;
        ll x;
        if(q == 1){
            cin >> x;
            repl(j,l,r+1){
                v[j] = v[j] % x;
            }
        }
        else if(q == 2){
            cin >> x;
            repl(j, l, r+1){
                v[j] = max(v[j], x);
            }
        }
        else{
            ll s = 0;
            // cout << l << r << endl;
            repl(j,l,r+1){
                s+=v[j];
            }
            cout << s << '\n';
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}