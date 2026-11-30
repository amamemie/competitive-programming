/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(){
    ll n; cin >> n;
    string s; cin >> s;
    vector<vector<ll>> nxt(n + 1, vector<ll>(10,n));
    vector<ll> cur(10, n);
    for(ll i = n - 1; i > -1; i--){
        cur[s[i] - '0'] = i;
        nxt[i] = cur;
    }
    vector<ll> querys(n + 1, 0), C(n + 1, 0);
    repl(l,0,n){
        ll p5 = nxt[l][2]; p5 = nxt[p5][0]; p5 = nxt[p5][2]; p5 = nxt[p5][5];
        ll p6 = nxt[l][2]; p6 = nxt[p6][0]; p6 = nxt[p6][2]; p6 = nxt[p6][6];
        if(p6 <= p5){
            querys[l]++;
            querys[n]--;
        }
        else{
            querys[l]++;
            querys[p5]--;
            C[l] += p5 - p6;
            C[p5] -= p5 - p6;

            querys[p6]++;
            querys[n]--;
            C[p5] += n - p6;
            C[p6] -= n - p6;
        }
    }
    ll cont = 0ll, c = 0ll;
    repl(i,0,n){
        cont += querys[i];
        c += C[i];
        cout << cont * (n - i) + c << " ";
    }
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    cin >> tc;
    while(tc--) 
        solve();
    return 0;
}