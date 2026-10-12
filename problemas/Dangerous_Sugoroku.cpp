/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
void solve(){
    ll n,m,a,b; cin >> n >> m >> a >> b;
    vector<array<ll,2>> v(m);
    repl(i,0,m){
        cin >> v[i][0] >> v[i][1];
    }
    if(a == b){
        if((n - 1) % a == 0){
            repl(i,0,m){
                ll uwu = (v[i][1] - 1) / a;
                ll owo = (v[i][0] - 2) / a;
                ll can = uwu - owo;
                if(can){
                    cout << "No\n";
                    return;
                }
            }
            cout << "Yes\n";
        }
        else{
            cout << "No\n";
        }
    }
    else{

    }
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
