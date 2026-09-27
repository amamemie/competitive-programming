#include <bits/stdc++.h>
#include <cmath>
#define repl(i,a , b) for(int i = a; i < b ; i++)
#define dbg(x) cout << #x << " " << x << "\n"
#define ll long long
using namespace std;
const int N = 151;
ll k,t,n,m; 
vector<string> v,w;
ll dp[N][N][2][N];
//i,j,pos,k
ll fuck(ll i, ll j, ll p, ll k){
    if(i + j >= t){
        return 0ll;
    }
    ll &ans = dp[i][j][p][k];
    if(ans == -1){
        ans = 0ll;
        if(p == 0){
            if(i < t) ans = max(ans, fuck(i+1,j,p,k) + (v[i-1] == v[i]));
            if(k > 0 and j < t) ans = max(ans, fuck(i,j+1,p^1,k-1) + (v[i-1] == w[j]));
        }
        else{
            if(j < t)ans = max(ans, fuck(i,j+1,p,k) + (w[j-1] == w[j]));
            if(k > 0 and i < t) ans = max(ans, fuck(i+1,j,p^1,k-1) + (v[i] == w[j-1]));
        }
    }
    return ans;
}
void solve(){
    cin >> k >> t;
    cin >> n;
    repl(i,0,n){
        string c; cin >> c;
        v.push_back(c);
    }
    repl(i,0,N){
        repl(j,0,N){
            repl(p,0,2){
                repl(kk,0,N){
                    dp[i][j][p][kk] = -1;
                }
            }
        }
    }
    vector<string> auxv = v;
    cin >> m;
    repl(i,0,m){
        string c; cin >> c;
        w.push_back(c);
    }
    vector<string> auxw = w;
    while(v.size() < t){
        for(string x : auxv) v.push_back(x);
    }
    while(w.size() < t){
        for(string x : auxw) w.push_back(x);
    }
    cout << fuck(1,0,0,k) << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}
