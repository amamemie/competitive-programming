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
int n,k;
vector<int> v;
vector<int> ans;
void fuck(int x, int y){
    if(x == k){
        cout << "{";
        repl(i,0,k){
            cout << ans[i] << (i == k - 1 ? "" : ",");
        }
        cout << "}\n";
        return;
    }
    repl(i,y,n){
        ans[x] = v[i];
        fuck(x+1,i+1);
        ans[x] = -1;
    }
}
void solve(){
    cin >> n >> k;
    v.resize(n);
    ans.assign(k,-1);
    repl(i,0,n) cin >> v[i];
    sort(v.begin(),v.end());
    // print(v);
    fuck(0,0);
    cout << "---\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}