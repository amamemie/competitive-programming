#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for (ll i = a; i < b; i++)
#define f first
#define s second
using namespace std;

ll  n;    
vector<pair<ll,pair<ll,ll>>> v;



void solve(){
    cin >> n;
    v.resize(n);
    repl(i,0,n){
        cin >> v[i].f >> v[i].s.f >> v[i].s.s;
    }
    sort(v.begin(),v.end());
    ll ans = v[0].s.s+v[n-1].s.s;
    set<pair<ll,ll>> st;
    st.insert({v[0].f,v[0].s.f});
    st.insert({v[n-1].f,v[n-1].s.f});
    repl(i,2,n-1){
        pair<ll,ll> x = {v[i].f,v[i].s.f};
        if(st.count(x)){
            ans+=v[i].s.s;
        }
        else{
            cout << x.f << "\n";
            auto y = *st.upper_bound(x);
            if(y.f > x.f and y.s <= x.s) continue;
            if(y.f <= x.f and y.s > x.s) continue;
            auto yy = st.lower_bound(x);
            yy--;
            auto w = *yy;
            if(w.f > x.f and w.s <= x.s) continue;
            if(w.f <= x.f and w.s > x.s) continue;
            st.insert(x);
            ans+=v[i].s.s;
        }
    }
    cout << ans << "\n";

}
int main(){
    solve();
    return 0;
}