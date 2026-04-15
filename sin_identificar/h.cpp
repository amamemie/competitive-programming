#include<bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define printv(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define print(x) cout << x <<"\n"
#define dbg(x) cout << #x <<" " << x <<"\n"
using namespace std;
const int MOD = 1e9+7;
const int N = 1e5+10;
struct node{
    ll nota;
    vector<ll>ej;
};

void solve(){
    ll n, k;
    cin >> n >> k;
    vector<ll>v(n);
    ll s = 0;
    repl(i,0,n){
        cin >> v[i];
        s+=(v[i]);
    }
    ll mn = 100;
    repl(mask,0,(1ll << n)){
        ll ope = 0;
        ll c = 0;
        repl(i,0,n){
            if(mask & (1ll << i)){
                ope+=(v[i]);
                c++;
            }
        }
        ope*=100;
        ope/=s;
        // dbg(ope);
        if(ope >= k){
            mn = min(mn, c);
        }
    }
    // dbg(mn);
    vector<pair<ll,pair<vector<ll>, ll>>>ans;
    repl(mask,0,(1ll << n)){
        ll ope = 0;
        ll pote = 0;
        ll c = 0;
        vector<ll> a;
        repl(i,0,n){
            if(mask & (1ll << i)){
                ope+=(v[i]);
                c++;
                ll pot = (1ll << i);
                pote+=pot;
                a.push_back(i+1);
            }
        }
        ope*=100;
        ope/=s;
        // dbg(ope);
        ll num = ope;
        if(c == mn and num >= k){
            ans.push_back({pote, {a, num}});
        }
    }
    sort(ans.begin(), ans.end());
    print(mn <<" " << ans.size());
    repl(i,0,ans.size()){
        cout << ans[i].second.second <<" ";
        repl(j,0,mn){
            cout << ans[i].second.first[j] << (j!=mn-1? " ":"\n");
        }
    }
}

int main(){
    int t=1;
    // cin >> t;
    while(t--){
        solve();
    }
    return 0;
}