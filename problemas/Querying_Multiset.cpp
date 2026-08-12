/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int q; cin >> q;
    ll acu = 0ll;
    multiset<ll> st;
    repl(i,0,q){
        ll x; cin >> x;
        if(x == 1){
            ll y; cin >> y;
            st.insert(y - acu);
        }
        else if(x == 2){
            ll y; cin >> y;
            acu += y;
        }
        else{
            if(st.size()){  
                ll uwu = *st.begin();
                st.erase(st.find(uwu));
                cout << uwu + acu << "\n";
            }
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}