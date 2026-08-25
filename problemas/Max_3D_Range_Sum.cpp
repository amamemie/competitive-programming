/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 51;
int v[N][N][N];
void solve(int tc){
    int n; cin >> n;
    
    repl(i,0,n){
        repl(j,0,n){
            repl(k,0,n){
                cin >> v[i][j][k];
            }
        }
    }
    int maxi = INT_MIN;
    repl(k_ini,0,n){
        vector<vector<int>> pref2(n,vector<int>(n,0)); 
        repl(k,k_ini,n){
            repl(i,0,n){
                repl(j,0,n){
                    pref2[i][j] += v[i][j][k];
                }
            }
        repl(ini,0,n){
            vector<int> pref(n,0);
            repl(i,ini,n){
                repl(j,0,n){
                    pref[j] += pref2[i][j];
                }
                int cur = 0;
                repl(u,0,n){
                    cur = max(pref[u], cur + pref[u]);
                    maxi = max(maxi, cur);
                }
            }
            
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