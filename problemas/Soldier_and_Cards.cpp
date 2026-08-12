/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const ll mod = 998244353;

void solve(){
    int kk; cin >> kk;
    int n; cin >> n;
    queue<int> a,b;
    repl(i,0,n){
        int x; cin >> x; a.push(x);
    }
    int m; cin >> m;
    repl(i,0,m){
        int x; cin >> x; b.push(x);
    }
    map<pair<queue<int>, queue<int>>, int> mp;
    ll ans = 0ll;
    while(a.size() > 0 and b.size() > 0){
        mp[{a,b}]++;
        if(mp[{a,b}] >= 2){
            cout << "-1\n";
            return;
        }
        int uwu = a.front(); a.pop();
        int owo = b.front(); b.pop();
        if(uwu > owo){
            a.push(owo);
            a.push(uwu);
        }
        else{
            b.push(uwu);
            b.push(owo);
        }
        ans++;
    }
    int res = (a.size() == 0);
    res++;
    cout << ans << " " << res << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}