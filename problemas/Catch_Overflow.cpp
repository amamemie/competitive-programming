/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;

void solve(){
    ll n; cin >> n;
    ll maxi = (1ll << 32ll) - 1ll;
    stack<ll> st;
    ll ans = 0ll;
    repl(i,0,n){
        string s; cin >> s;
        if(s[0] == 'a'){
            if(st.size() == 0) ans++;
            else{
                ans += st.top();
            }
            if(ans > maxi){
                cout << "OVERFLOW!!!\n";
                return;
            }
        }
        else if(s[0] == 'f'){
            ll num; cin >> num;
            if(st.size() == 0){
                st.push(num);
            }
            else{
                ll uwu = st.top() * num;
                st.push(min(uwu,maxi + 1));
            }
        }
        else{
            st.pop();
        }
    }
    if(ans > maxi) cout << "OVERFLOW!!!\n";
    else cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}