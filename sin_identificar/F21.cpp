#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define dbg(x) cout << #x << " " << x<<'\n'
#define print(v) for(auto x : v){cout << x << " ";} cout << "\n"
using namespace std;
const int N = 2010;
int n,m;
int dp[N][N];
int mat[N][N];
void solve(){
    cin >> n >> m;
    repl(i,0,n+2){
        repl(j,0,m+2){
            dp[i][j] = 0;
            mat[i][j] = 0;
        }
    }
    repl(i,1,n+1){
        string uwu; cin >> uwu;
        repl(j,0,m){
            if(uwu[j] == 'C'){
                mat[i][j+1] = 1;
            }
            else{
                mat[i][j+1] = 0;
            }
        }
    }
    // repl(i,1,n+1){
    //     repl(j,1,m+1){
    //         cout << mat[i][j] << " ";
    //     }
    //     cout << "\n";
    // }
    repl(j,1,m+1){
        repl(i,1,n+1){
            if(mat[i-1][j] == 1 and mat[i][j-1] == 1){

            }
            else{
                
            }
            int maxi = max(dp[i-1][j], dp[i][j-1]);
            // cout << maxi << "\n";
            if(mat[i-1][j] == 1 and mat[i][j-1] == 1) maxi++;
            if(maxi == 0 and mat[i][j] == 1) maxi++;
            dp[i][j] = maxi;
        }
    }
    repl(i,1,n+1){
        repl(j,1,m+1){
            cout << dp[i][j] << " ";
        }
        cout << "\n";
    }
    cout << dp[n][m] << "\n";
}

int main(){
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}