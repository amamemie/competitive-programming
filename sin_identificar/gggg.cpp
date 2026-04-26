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
    sort(v.begin(),v.end());
    ll ans = 0;
    repl(i,1,360){
        vector<ll>vis(n, 0);
        ll c  = 0;
        repl(j,0,n){    
            ll ope = (v[j]+i) % 360;
            if(mp.count(ope) and !vis[mp[ope]] and !vis[j]){
                // dbg2(j, ope);
                vis[j] = 1;
                vis[mp[ope]] = 1;
                c++;
            }
        }
        // dbg2(i, c);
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