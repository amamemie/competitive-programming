/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    int n; cin >> n;
    multiset<ll> st1,st2;
    ll sum = 0ll;
    ll crj = 0ll;
    ll mrd = 0ll;
    repl(i,0,n){
        ll t; cin >> t;
        if(t == 1){
            ll a,b; cin >> a >> b;
            sum += b;
            if(st1.size() == 0) st1.insert(a), crj += a;
            else{
                ll uwu = *st1.rbegin();
                if(uwu < a){
                    st2.insert(a);
                    mrd += a;
                    if(st2.size() - st1.size() >= 1){
                        ll owo = *st2.begin();
                        st2.erase(st2.find(owo));
                        mrd -= owo;
                        st1.insert(owo);
                        crj += owo;
                    }
                }
                else{
                    st1.insert(a);
                    crj += a;
                    if(st1.size() - st2.size() >= 2){
                        ll owo = *st1.rbegin();
                        st1.erase(st1.find(owo));
                        crj -= owo;
                        st2.insert(owo);
                        mrd += owo;
                    }
                }
            }
        }
        else{
            cout << "------\n";
            for(ll x : st1) cout << x << " ";
            cout << "\n";
            for(ll x : st2) cout << x << " ";
            cout << "\n";
            cout << "------\n";
            ll uwu = *st1.rbegin();
            ll ope = uwu * (ll)st1.size();
            ope -= crj;
            ll epo = uwu * (ll)st2.size();
            epo *= -1;
            epo += mrd;
            cout << uwu << " " <<  epo + ope + sum << "\n";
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