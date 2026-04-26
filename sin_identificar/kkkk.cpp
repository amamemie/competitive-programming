#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define print(x) cout << x << "\n"
#define printv(v) for(auto x : v){cout << x << " "}cout << "\n";
#define dbg(x) cout << #x <<" "<<x <<"\n"
#define dbg2(x, y) cout << #x <<" " <<#y <<" "<<x <<" "<<y <<endl
#define ii pair<int, int>
#define f first;
#define s second;
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<int>v(n);
    map<int, int>mp;
    repl(i,0,n){
        cin >> v[i];
        mp[v[i]] = i;
    }
    ll ans = 0;
    repl(i,1,360){
        set<ll>st;
        repl(j,0,n){    
            ll ope = (v[j]+i) % 360;
            if(mp.count(ope)){
                // dbg2(j, ope);
                st.insert(j);
                st.insert(mp[ope]);
            }
        }
        // dbg2(i, c);
        ll c = st.size()/2;
        ans = max(ans, c);
    }
    print(ans);
}

int main(){
    int t = 1;
    //cin >> t;
    repl(i,0,t){
        solve();
    } 
    return 0;
}