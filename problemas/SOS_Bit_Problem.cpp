/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 1e7 + 10; 
void solve(){
    int n; cin >> n;
    vector<int> v(n);
    vector<int> ocu(N, 0);
    vector<int> dp1(N, 0);
    vector<int> dp2(N, 0);
    vector<int> dp3(N, 0);

    repl(i,0,n) cin >> v[i], ocu[v[i]]++;
    dp1 = ocu;
    int ene = 20;
    repl(bit,0,ene){
        repl(mask, 0, (1<<ene)){
            if(mask & (1 << bit)){
                dp1[mask] += dp1[mask ^ (1 << bit)];
            }
        }
    }
    dp2 = ocu;
    repl(bit,0,ene){
        repl(mask,0,(1<<ene)){
            if(!(mask & (1<<bit))){
                dp2[mask] += dp2[mask | (1<<bit)];
            }
        }
    }
    repl(i,0,n){
        cout << dp1[v[i]] << " " << dp2[v[i]] << " " << n - dp1[((1<<ene) - 1) ^ v[i]] << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc =1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}