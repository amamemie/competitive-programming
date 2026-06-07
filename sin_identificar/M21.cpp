#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;

void solve(){
    long double d,s,e; cin >> d >> s >> e;
    long double ans = (s*(d-s))/(d*(d-s-e));
    // cout << (d - s) / d << "\n";
    // cout << (s) / (d-s-e) << "\n";
    if(d-e<2*s){
        cout << fixed << setprecision(13)<<(s+e)/d<< "\n";
    }
    else{
        cout << fixed << setprecision(13)<<ans<<"\n";
    }
    
}

int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}