/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(){
    ll n,r; cin >> n >> r;
    vector<array<ll,2>> positivos, negativos;
    repl(i,0,n){
        ll a,b; cin >> a >> b;
        if(b > 0){
            positivos.push_back({a,b});
        }
        else{
            negativos.push_back({b,a});
        }
    }
    sort(positivos.begin(),positivos.end());
    sort(negativos.rbegin(), negativos.rend());
    // for(auto x : positivos) cout << x[0] << " ";
    // cout << "\n";
    for(auto x : positivos){
        if(x[0] <= r){
            r += x[1];
        }
        else{
            cout << "NO\n";
            return;
        }
    }
    // for(auto x : negativos) cout << x[0] << " ";
    // cout << "\n";
    dbg(r);
    for(auto x : negativos){   
        dbg2(x[1], r); 
        if(x[1] <= r){
            r += x[0];
        }
        else{
            cout << "NO\n";
            return;
        }
        dbg(r);
    }
    cout << "YES\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}