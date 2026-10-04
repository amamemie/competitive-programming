/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
const ll mod = 998244353;
void solve(){
    ll n; cin >> n;
    ll can = 0ll;
    ll i = 1ll;
    ll pote = 1ll;
    if(n < 10){
        cout << n << "\n";
        return;
    }
    while(can + (9 * pote * i) < n){
        can += 9 * pote * i;
        pote *= 10;
        i++;
    }
    // dbg2(pote,i);
    // dbg(can);
    // dbg(9 * pote * i);
    n -= can;
    // dbg(n);
    ll num = (n / i) - ((n % i) == 0);
    // dbg(n);
    pote += num;
    // dbg(pote);
    string uwu = to_string(pote);
    ll ant = (n / i) - (n%i == 0);
    n -= ant * i;
    // dbg2(ant,n);
    repl(j,0,uwu.size()){
        if(j + 1 == n){
            cout << uwu[j] << "\n";
            return;
        }
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) solve();
    return 0;
}