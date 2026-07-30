#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i <b ; i++)
#define dbg(x) cout << #x << " " << x <<endl
#define dbg2(x, y) cout << #x << " " << #y << " " << x << " " << y <<endl
using namespace std;

void solve(){
    ll n; cin >> n;
    vector<vector<ll>> v(n+1);
    vector<ll> mini(n + 1,1e9+1);
    vector<ll> maxi(n + 1, -1); 
    repl(i,0,n){
        ll who, bid; cin >> who >> bid;
        v[who].push_back(bid);
        maxi[who] = max(maxi[who], bid);
        mini[who] = min(mini[who], bid);
    }
    set<pair<ll,ll>> st;
    set<pair<ll,ll>> st2;
    repl(i,1,n+1){
        if(mini[i] == 1e9 + 1) mini[i] = -1;
        if(maxi[i] != -1){
            st.insert({maxi[i],i});
            st2.insert({maxi[i],i});
        }
    }
    // for(auto x : st) cout << x.first << " " << x.second << "?\n";
    ll q; cin >> q;
    repl(i,0,q){
        ll k; cin >> k;
        vector<ll> w(k);
        repl(j,0,k) cin >> w[j];
        repl(j,0,k){
            st.erase({maxi[w[j]], w[j]});
        }
        if(st.size() == 0){
            cout << "0 0\n";
        }
        else if(st.size() == 1){
            auto x = st.rbegin();
            auto y = *x;
            cout << y.second << " " << mini[y.second] << "\n";
        }
        else{
            auto x = st.rbegin();
            auto y = *x;
            auto ant = x;
            ant++;
            auto ante = *ant;
            // for(auto kk : st){
            //     cout << kk.first << " " << kk.second << "?\n";
            // }
            // cout << "\n";
            // cout << y.second << " " << ante.second << "!!!\n";
            int uwu = *upper_bound(v[y.second].begin(), v[y.second].end(), maxi[ante.second]);
            cout << y.second << " " << uwu << "\n";
        }
        repl(j,0,k){
            if(st2.count({maxi[w[j]], w[j]})){
                st.insert({maxi[w[j]], w[j]});
            }
        }
    }
    // repl(i,1,n+1) cout << i << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << maxi[i] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << mini[i] << " ";
    // cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie();
    int tc =1 ;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}