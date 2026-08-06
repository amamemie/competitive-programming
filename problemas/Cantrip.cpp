#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
void solve(){
    int n; cin >> n;
    string s; cin >> s;
    vector<int> pref(n), preff(n);
    int c = 0;
    int cc = 0;
    repl(i,0,n){
        c += (s[i] == 'o');
        cc += (s[i] == 'x');
        pref[i] = c;
        preff[i] = cc;
    }
    // repl(i,0,n) cout << s[i] << " ";
    // cout << "\n";
    // repl(i,0,n) cout << pref[i] << " ";
    // cout << "\n";
    // repl(i,0,n) cout << preff[i] << " ";
    // cout << "\n";
    repl(i,0,n){
        int can = pref[i];
        int uwu = lower_bound(preff.begin(), preff.end(), can + preff[i]) - preff.begin();
        cout << min(uwu + 1, n) << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}