/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    ll l,c,n; cin >> l >> c >> n;
    set<vector<ll>> st;
    st.insert({0,l-1,1});
    vector<ll> cont(c+1,0);
    cont[1] = l;
    repl(i,0,n){
        ll p,x,a,b; cin >> p >> x >> a >> b;
        ll s = cont[p];
        ll m1 = (a + (s*s))%l;
        ll m2 = (a + ((s+b)*(s+b)))%l;
        ll ini = min(m1,m2);
        ll fin = max(m1,m2);
        vector<ll> cur = {ini+1,0,0};
        auto it = st.lower_bound(cur);
        it--;
        if((*it)[0] < ini){
            vector<ll> aux = *it;
            st.erase(it);
            st.insert({aux[0], ini-1, aux[2]});
            st.insert({ini, aux[1], aux[2]});
        }
        auto it2 = st.lower_bound({fin+1,0,0});
        --it2;
        if((*it2)[1] > fin){
            vector<ll> aux = *it2;
            st.erase(it2);
            st.insert({aux[0],fin,aux[2]});
            st.insert({fin+1,aux[1],aux[2]});
        }
        auto uwu = st.lower_bound({ini,-1,-1});
        auto owo = st.lower_bound({fin+1,-1,-1});
        for(auto i = uwu; i != owo; i++){
            vector<ll> aux = *i;
            cont[aux[2]] -= aux[1] - aux[0] + 1;
        }
        st.erase(uwu,owo);
        st.insert({ini,fin,x});
        cont[x] += fin - ini + 1;
    }
    ll ans = 0ll;
    repl(i,1,c+1){
        ans = max(ans,cont[i]);
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}