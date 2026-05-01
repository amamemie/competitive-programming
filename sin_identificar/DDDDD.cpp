#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
using namespace std;

void solve(){
    ll c,r,s; cin >> c >> r >> s;
    int mx=c/s+(c%s>0);
    s--;
    int mn=(c/s)+(c%s>0)-r;
    cout<<mx<<' '<<max(0,mn)<<'\n';
}
int main(){
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}