#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    vector<pair<int,int>> v(n);
    repl(i,0,n) cin >> v[i].first >> v[i].second;
    sort(v.begin(),v.end());
    

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}