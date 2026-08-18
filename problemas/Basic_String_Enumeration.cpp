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
ll n,k;
vector<string> ans;
string cur;
map<char,ll> mp;
void fuck(ll x, ll y){
    if(x == n){
        bool ok = true;
        for(char s : cur){
            if(mp[s] == 1) ok = false;
        }
        if(ok) ans.push_back(cur);
        return;
    }
    repl(i,0,y){
        char c = i + 'a';
        cur[x] = c;
        mp[c]++;
        fuck(x+1,y);
        mp[c]--;
    }
    
}
void solve(){
    cin >> n >> k;
    ans.clear();
    mp.clear();
    cur.assign(n,'-');
    fuck(0,k);
    sort(ans.begin(),ans.end());
    for(string s : ans) cout << s << "\n";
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