#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    vector<pair<int,int>> v(n);
    repl(i,0,n) cin >> v[i].first >> v[i].second;
    sort(v.begin(),v.end());
    int last = 0;
    int cont = 0;
    repl(i,0,n){
        if(v[i].first >= last) last = v[i].second, cont++;
    }
    cout << cont << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}