/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const int N = 1e6 + 10;
const int lg = 18;
int mx[lg][N];
int mm[lg][N];
int salto[lg][N];
vector<int> v;
int n,q,k;
void build(){
    repl(i,0,N){
        repl(j,0,lg){
            mm[j][i] = INT_MAX;
            mx[j][i] = INT_MIN;
        }
    }
    repl(i,0,n){
        mx[0][i] = v[i];
        mm[0][i] = v[i];
    }
    
    repl(j,1,lg){
        repl(i,0,n){
            mx[j][i] = max(mx[j-1][i], mx[j-1][i + (1<<(j-1))]);
            mm[j][i] = min(mm[j-1][i], mm[j-1][i + (1<<(j-1))]);
        }
    }
    repl(i,0,n){
        int curMax = INT_MIN;
        int curMin = INT_MAX;   
        int pos = i;
        for (int j = lg - 1; j > -1; j--){
                int nmax = max(curMax, mx[j][pos]);
                int nmin = min(curMin, mm[j][pos]);
                if(nmax - nmin <= k){
                    curMax = nmax;
                    curMin = nmin;
                    pos += (1 << j);
                    pos = min(pos, n);
                }
        }
        salto[0][i] = pos;
    }
    // repl(i,0,n) cout << salto[i] << " ";
    salto[0][n] = n;
    repl(j,1,lg){
        repl(i,0,n+1){
            salto[j][i] = salto[j-1][salto[j-1][i]];
        }
    }
    // repl(j,0,lg){
    //     repl(i,0,n+1){
    //         cout << salto[j][i] << " ";
    //     }
    //     cout << "\n";
    // }
    // cout << "\n";
}
void solve(int tc){
    cin >> n >> q;
    v.resize(n);
    repl(i,0,n) cin >> v[i];
    // repl(i,0,N){
    //     repl(j,0,lg){
    //         salto[j][i] = n + 10;
    //     }
    // }
    cin >> k;
    build();
    repl(i,0,q){
        int l,r; cin >> l >> r;
        l--;
        int ans = 0;
        // dbg2(l,r);
        for(int j = lg - 1; j > -1; j--){
            if(salto[j][l] < r){
                l = salto[j][l];
                ans += (1 << j);
            }
        }
        cout << ans + 1<< "\n";
    }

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