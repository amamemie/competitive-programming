/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(int tc){
    int n; cin >> n;
    vector<vector<int>> v(n);
    repl(i,0,n){
        repl(j,0,n){
            int x; cin >> x;
            v[i].push_back(x);
        }
    }
    int maxi = INT_MIN;
    repl(ini,0,n){
        vector<int> pref(n,0);
        repl(i,ini,n){
            repl(j,0,n){
                pref[j] += v[i][j];
            }
            // print(pref);
            int cur = 0;
            repl(j,0,n){
                cur = max(pref[j], pref[j] + cur);
                maxi = max(maxi, cur);
            }
        }
    }
    cout << maxi << "\n";
    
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