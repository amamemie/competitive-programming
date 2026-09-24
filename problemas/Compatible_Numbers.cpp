/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 1e7;
void solve(){
    int n; cin >> n;
    vector<ll> v(n);
    vector<int> dp(N,0);
    repl(i,0,n) cin >> v[i], dp[v[i]]++;
    set<int> st;
    for(int x : v) st.insert(x);
    vector<int> ans(N, -1);
    int ene = 20;
    repl(bit,0,ene){
        repl(mask,0,(1 << ene)){
            if(mask & (1 << bit)){
                dp[mask] += dp[mask ^ (1 << bit)];
                if(st.count(mask ^ (1 << bit))){
                    ans[mask] = mask ^ (1 << bit);
                }
            }
        }
    }
    repl(i,0,n){
        int com = ((1<<ene) - 1) ^ v[i];
        cout << dp[com] << " ";
    }
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc =1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}