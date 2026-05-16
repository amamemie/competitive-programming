#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define ll long long
using namespace std;
void solve(){
    ll p,h,t; cin >> p >> h >>t;
    if(t<p+h){
        cout<<0;
        return;
    }
    int mn=min(h,p);
    int mx=max(h,p);
    cout<<(t-mn)/mx << "\n";
}
int main(){
    int t = 1; 
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}