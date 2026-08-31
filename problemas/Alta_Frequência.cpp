/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << '\n';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(int tc){
    int n; cin >> n;
    vector<ll> c(n);
    vector<ll> v(n);
    vector<ll> pc(n);
    vector<ll> pv(n);
    ll uwu = 0ll;
    ll owo = 0ll;
    repl(i,0,n){
        cin >> c[i] >> v[i];
        uwu += c[i];
        owo += v[i];
        pc[i] = uwu;
        pv[i] = owo;
    }
    int q; cin >> q;
    repl(i,0,q){
        int ni; cin >> ni;
        if(pc[ni-1] - pv[ni-1] < 0){
            cout << "VENDA\n";
        }
        else if(pc[ni-1] - pv[ni-1] == 0){
            cout << "NEUTRO\n";
        }
        else{
            cout << "COMPRA\n";
        }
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