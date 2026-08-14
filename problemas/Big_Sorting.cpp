/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;
void solve(){
    ll n; cin >> n;
    vector<pair<ll,string>> v(n);
    repl(i,0,n){
        cin >> v[i].second;
        v[i].first = v[i].second.size();
    }
    sort(v.begin(),v.end());
    repl(i,0,n) cout << v[i].second << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}