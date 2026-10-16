/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 1510;
ll mat[N][N];
void solve(){

    ll n,m; cin >> n >> m;
    vector<ll> a(n), b(n);
    repl(i,0,n) cin >> a[i];
    repl(i,0,n) cin >> b[i];
    repl(i,0,n){
        repl(j,0,n){
            mat[i][j] = (a[i] * b[j]) % m;
        }
    }
    repl(i,0,n){
        repl(j,0,n){
            cout << mat[i][j] << " ";
        }
        cout << "\n";
    }
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
