/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
ll const N = 1e7 + 1;
ll f[N];
void solve(int tc){
    repl(i,0,N) f[i] = -1;
    f[1] = 2;
    f[2] = 3;
    repl(i,1,N){
        if(f[i] == -1){
            f[i] = f[i - 1] + 1;
        }
        if(f[i] < N and f[f[i]] == -1){
            f[f[i]] = 3 * i;
        }
    }
    
    // repl(i,1,100) dbg2(i,f[i]);
    // cout << "\n";
    int n; cin >> n;
    cout << f[n] << "\n";
}
int main(){ 
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    int ttc = tc;
    while(tc--) solve(ttc - tc);
    return 0;
}