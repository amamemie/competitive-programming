/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
int n;
const int lg = 17;
const int N = 1e6;
int go[lg][N];
void solve(int tc){
    cin >> n;
    string s; cin >> s;
    s = "X" + s;
    // print(s);
    repl(i,0,N){
        repl(j,0,lg){
            go[j][i] = n + 2;
        }
    }
    vector<array<int,5>> pref(n + 1);
    repl(i,1,n + 1){
        pref[i][0] = pref[i-1][0] + (s[i] == 'a');
        pref[i][1] = pref[i-1][1] + (s[i] == 'e');
        pref[i][2] = pref[i-1][2] + (s[i] == 'i');
        pref[i][3] = pref[i-1][3] + (s[i] == 'o');
        pref[i][4] = pref[i-1][4] + (s[i] == 'u');
    }
    // repl(i,1,n+1) cout << pref[i][0] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << pref[i][1] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << pref[i][2] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << pref[i][3] << " ";
    // cout << "\n";
    // repl(i,1,n+1) cout << pref[i][4] << " ";
    // cout << "\n";
    auto ok = [&](int mid, int ini){
        int as = pref[mid][0] - pref[ini-1][0];
        int es = pref[mid][1] - pref[ini-1][1]; 
        int is = pref[mid][2] - pref[ini-1][2]; 
        int os = pref[mid][3] - pref[ini-1][3]; 
        int us = pref[mid][4] - pref[ini-1][4]; 
        if(as == 0 or es == 0 or is == 0 or os == 0 or us == 0) return true;
        return false;
    };
    repl(i,1,n+1){
        int L = i-1;
        int R = n + 1;
        while(R - L  > 1){
            int mid = (R + L) / 2;
            if(ok(mid, i)){
                L = mid;
            }
            else{
                R = mid;
            }
        }
        go[0][i] = R + 1;
    }
    // print(go);
    repl(j,1,lg){
        repl(i,1,n+1){
            go[j][i] = go[j - 1][go[j - 1][i]];
        }
    }
    // repl(j,0,lg){
    //     repl(i,1,n+1){
    //         cout << go[j][i] << " ";
    //     }
    //     cout << "\n";
    // }
    int q; cin >> q;
    repl(i,0,q){
        int l,r; cin >> l >> r;
        int res = 0;
        for(int j = lg - 1; j >= 0; j--){
            if(go[j][l] <= r + 1){
                l = go[j][l];
                res += (1 << j);
            }
        }
        cout << res+1 << "\n";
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