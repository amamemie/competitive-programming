/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
// using namespace __gnu_pbds;
// typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
ll n;
ll ans;
vector<ll> r;
set<ll> d1,d2;
bool ok(ll row, ll col){
    repl(i,0,row){
        ll uwu = row + col;
        ll owo = row - col;
        ll uwu1 = i + r[i];
        ll owo1 = i - r[i];
        if(uwu == uwu1) return false;
        if(owo == owo1) return false;
        if(r[i] == col) return false;
    }
    return true;
}
void fuck(ll row){
    if(row == n){
        ans++;
        return;
    }
    repl(col,0,n){
        if(!ok(row,col)) continue;
        r[row] = col;
        fuck(row + 1);
        r[row] = -1;
    }

}
void solve(){
    cin >> n;
    r.resize(n,-1);
    ans = 0ll;
    fuck(0);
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