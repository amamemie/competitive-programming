
#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " "} cout << "\n";
#define print(x) cout << x << "\n"
const int N = 110;
char v[N][N];

void solve(){
    int n, m, k;
    cin >> n >> m >> k;
    repl(i,0,n){
        repl(j,0,n){
            cin >> v[i][j];
        }
    }
    ll tam = n*m;
    if(tam % k !=0){
        print("IMPOSSIBLE");
        return;
    }
    

}
int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}