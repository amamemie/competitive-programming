#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x << " " << x <<endl
using namespace std;
const int N = 3e5+2;

int v[N][8];
int n, m;
int res = 0;
int mascara[258];

void build(){
    repl(i,0,n){
        repl(mask, 0, (1<<m)){
            int mn = 1e9;
            // if(mask == 29){
            //     dbg(i);
            // }
            repl(j,0,m){
                if(mask & (1<<j)){
                    mn = min(mn, v[i][m-j-1]);
                }
            }
            mascara[mask] = max(mascara[mask], mn);
        }
    }
}
int transform(string &s){
    int ans = 0;
    repl(i,0,s.size()){
        if(s[i] == '1'){
            ans += (1 << (m-i-1));
        }
    }
    return ans;
}

bool ok(int mid){
    // dbg(mid);
    repl(i,0,n){
        string comp = "";
        repl(j,0,m){
            if(v[i][j] >= mid){
                comp+='0';
            }
            else{
                comp+='1';
            }
        }
        int mask = transform(comp);
        // dbg(comp);
        // dbg(mask);
        // dbg(mascara[mask]);
        if(mascara[mask] >= mid){
            // dbg(comp);
            // dbg(i);
            // dbg(mask);
            res = i;
            return 1;
        }
    }
    return 0;
}
void solve(){
    cin >> n >> m;
    repl(i,0,n){
        repl(j,0,m){
            cin >> v[i][j];
        }
    }
    build();
    // dbg(mascara[28]);
    int L = 0;
    int R = 1e9+10;
    while(R - L > 1){
        int mid = (R+L)/2;
        if(ok(mid)){
            L = mid;
        }
        else{
            R = mid;
        }
    }
    // cout << L << "\n";
    int res2 = 1;
    string bus = "";
    int unos = 0;
    repl(j,0,m){
        if(v[res][j] < L){
            bus+='1';
            unos++;
        }
        else{
            bus+='0';
        }
    }
    repl(i,0,n){
        int c = 0;
        repl(j,0,m){
            if(bus[j] == '1' and v[i][j]>=L){
                c++;
            }
        }
        if(c == unos){
            res2 = i;
            break;
        }
    }
    cout << res+1 << " " << res2+1 << '\n';

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}
