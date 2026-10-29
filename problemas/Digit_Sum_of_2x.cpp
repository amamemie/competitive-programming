/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;

void solve(){
    ll n; cin >> n;
    cout << 2*n << "\n";
    string ans;
    repl(i,0,2*n) ans.push_back('1');
    // cout << ans << "\n";
    while(true){
        dbg(ans);
        string res;
        for (int i = 0; i < (int)ans.size() - 1; i += 2){
            int num = (ans[i] - '0') + (ans[i + 1] - '0');
            string cur = to_string(num);
            res += cur;
        }
        if((int)ans.size()&1){
            res.push_back(ans[ans.size() - 1]);
        }
        sort(res.rbegin(), res.rend());
        int acu = 0;
        for(char c : res){
            acu += c - '0';
        }
        dbg(res);
        if(acu != 2*n){
            break;
        }
        ans = res; 
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--)
        solve();
    return 0;
}