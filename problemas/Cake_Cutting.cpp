/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(){
    ll n,m; cin >> n >> m;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    ll sum = 0ll;
    repl(i,0,n) sum += v[i];
    sort(v.begin(),v.end());
    ll d = sum / m;
    // dbg(d);
    ll cut = 0ll;
    repl(i,0,n){
        if(v[i] >= d){
            ll uwu = v[i] / d;
            m -= uwu;
            v[i] = v[i] % d;
            cut += uwu;
        }
    }
    multiset<ll> st;
    // print(v);
    for(ll x : v){
        if(x != 0){
            st.insert(x);
        }
    }
    while(m--){
        ll val = 0ll;
        while(val < d){
            auto it = st.lower_bound(d - val);
            if(it != st.end()){
                ll low = *it;
                val += low;
                st.erase(it);
            }
            else{
                auto itt = st.begin();
                ll llow = *itt;
                val += llow;
                st.erase(itt);
                ll com = abs(val - d);
                if(com > 0){
                    st.insert(com);
                }
                cut++;
            }
        }
        // dbg("---");
        // dbg(cut);
    }
    // print(v);
    cout << cut << "\n";
}  
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
 