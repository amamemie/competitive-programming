#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
using namespace std;
char poshitos [] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t','u','v','w','x','y','z','A','B','C','D','E','F','G','H','I','J','K','L','M','N','O','P','Q','R','S','T','U','V','W','X','Y','Z','0','1','2','3','4','5','6','7','8','9'};

void solve(){
    ll n,m,k; cin >> n >> m >> k;
    vector<string> mat(n);
    ll r = 0ll;
    repl(i,0,n){
        cin >> mat[i];
        repl(j,0,m){
            r+=(mat[i][j] == 'R');
        }
    }
    ll can = r / k;
    r -= can * k;
    vector<ll> poshos(k);
    repl(i,0,k) poshos[i] = can;
    repl(i,0,r) poshos[i]++;
    // repl(i,0,k) cout << poshos[i] << " ";
    // cout << "\n";
    ll p = 0ll;
    ll c = 0ll;
    vector<string> ans = mat;
    bool ok = false;
    repl(i,0,n){
        if(i&1){
            repl(jj,0,m){
                ll j = m - jj - 1;
                poshos[p] -= (mat[i][j] == 'R');
                ans[i][j] = poshitos[c];
                if(poshos[p] == 0 and !ok) p++, c++;
                if(p == k and !ok) ok = true, c--, p--;
            }
        }
        else{
            repl(j,0,m){
                poshos[p] -= (mat[i][j] == 'R');
                ans[i][j] = poshitos[c];
                if(poshos[p] == 0 and !ok) p++, c++;
                if(p == k and !ok) ok = true, c--, p--;
            }
        }
        if(p == k and !ok) ok = true, c--, p--;
    }
    repl(i,0,n) cout << ans[i] << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}