/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 3001;
int dp[N][N];
void solve(){
    int n,H,M; cin >> n >> H >> M;
    vector<array<int,2>> v(n);
    repl(i,0,n) cin >> v[i][0] >> v[i][1];
    repl(i,0,n+1){
        repl(j,0,H+1){
            dp[i][j] = -1;
        }
    }
    dp[0][H] = M;
    int ans = 0;
    repl(i,1,n + 1){
        bool ok = false;
        repl(h,0,H+1){
            if(dp[i - 1][h] == -1) continue;
            
            if(h >= v[i - 1][0]){
                dp[i][h - v[i - 1][0]] = max(dp[i][h - v[i - 1][0]], dp[i - 1][h]);
                ok = true;
            }
            if(dp[i - 1][h] >= v[i - 1][1]){
                dp[i][h] = max(dp[i][h], dp[i - 1][h] - v[i - 1][1]);
                ok = true;
            }
        }
        if(ok) ans = i;
        // else break;
    }
    cout << ans << "\n";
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
