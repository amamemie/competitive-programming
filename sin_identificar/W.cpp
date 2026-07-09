#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg2(x, y) cout << #x << " " <<#y << " " << x  << " " << y<<endl
using namespace std;

void solve(){
    int n;
    cin >> n;
    vector<pair<ll,ll>>v(n);
    repl(i,0,n){
        cin >> v[i].first >> v[i].second;
    }
    int i = 1;
    int j = n-2;
    v[0] = 
    vector<pair<ll,ll>>a(n), b(n);
    int ans = 2;

    while(){

    }
}

void solve(){
    cin >> n;
    v.resize(n+2);
    v[n+1] = {1e18, 1e18};
    v[0] = {-1e18, -1e18};
    repl(i,0,n){
        cin >> v[i].first >> v[i].second;
    }
    ll ans = f(1, 0);
    cout << ans << '\n';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}