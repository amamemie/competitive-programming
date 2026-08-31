/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(int tc){
    int n,m; cin >> n >> m;
    vector<string> mat(n);
    vector<string> tam(n);
    repl(i,0,n) cin >> mat[i], tam[i] = mat[i], reverse(tam[i].begin(),tam[i].end());
    int ans = 0;
    vector<string> a(m);
    vector<string> aa(m);
    bool ok = true;
    bool si = true;
    repl(i,0,m){
        string cur = "";
        repl(j,0,n){
            cur += mat[j][i];
        }
        a[i] = cur;
        aa[i] = cur;
        reverse(a[i].begin(),a[i].end());
        if(i >= n) ok = false;
        else{
            if(a[i] != mat[i]) ok = false;
        }
        if(i >= n) si = false;
        else{
            if(aa[i] != mat[i]) si = false;
        }
        // dbg2(a[i],aa[i]);
    }
    if(m != n) ok= false, si = false;
    ans += ok; ans += si;
    // dbg2(ok,si);
    // dbg(ans);
    ok = true;
    si = true;
    vector<string> b(n);
    vector<string> bb(n);
    repl(i,0,n){
        string cur = "";
        repl(j,0,m){
            cur += a[j][i];
        }
        
        b[i] = cur;
        bb[i] = cur;
        reverse(b[i].begin(),b[i].end());
        if(i >= n) ok = false;
        else{
            if(b[i] != mat[i]) ok = false;
        }
        if(i >= n) si = false;
        else{
            if(bb[i] != mat[i]) si = false;
        }
        // dbg2(b[i],bb[i]);
    }
    ans += ok; ans += si;
    ok = true;
    si = true;
    vector<string> c(m), cc(m);
    repl(i,0,m){
        string cur = "";
        repl(j,0,n){
            cur += b[j][i];
        }
        c[i] = cur;
        cc[i] = cur;
        reverse(c[i].begin(),c[i].end());
        if(i >= n) ok = false;
        else{
            if(c[i] != mat[i]) ok = false;
        }
        if(i >= n) si = false;
        else{
            if(cc[i] != mat[i]) si = false;
        }
        // dbg2(c[i],cc[i]);
    }
    if(m != n) ok= false, si = false;
    ans += ok; ans += si;
    ok = true;
    repl(i,0,n){
        if(mat[i] != tam[i]) ok = false;
        // dbg2(mat[i], tam[i]);
    }
    ans += ok;
    cout << ans + 1 << "\n";
   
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