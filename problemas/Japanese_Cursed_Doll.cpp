/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define ld long double
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x << endl;
#define dbg2(x,y) cout << #x << " " << x << " " << #y << " " << y << "\n"
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
void solve(){
    ll n,t,p; cin >> n >> t >> p;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    repl(k,0,1000){
        ll c = 0ll;
        repl(i,0,n){
            if(v[i] + k >= t) c++; 
        }
        if(c >= p){
            cout << k << "\n";
            return;
        }
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);  
    int tc = 1;
    // cin >> tc;
    while (tc--)
        solve();
    return 0;
}