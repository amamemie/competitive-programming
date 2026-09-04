/* Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx2,bmi,bmi2,lzcnt,popcnt")
using namespace std;
void solve(int tc){ 
    ll n; cin >> n;
    vector<array<ll, 3>> v(n+1);
    repl(i,1,n+1) cin >> v[i][0] >> v[i][1] >> v[i][2];
    sort(v.begin() + 1,v.end());
    ll h = 0ll;
    ll b = 0ll;
    vector<ll> pref(n + 1);
    ll sum = 0ll;
    repl(i,1,n+1){
        sum += v[i][0];
        pref[i] = sum;
    }
    ll ans = 0ll;
    for (int i = n; i >= 1; i--){
        ll yo = v[i][0];
        ll resto = pref[i - 1];
        // dbg2(h + yo, b + resto);
        if(h + yo > b + resto){
            // si el grande a la cabeza
            ans += v[i][2];
            b += yo;
        }
        else if(h + yo < b + resto){
            // si el grande al cuerpo
            ans += max(v[i][1],v[i][2]);
            if(v[i][1] > v[i][2]){
                h += yo;
            }
            else{
                b += yo;
            }
        }
        else{
            // si son iguales
            ans += max(v[i][1],v[i][2]);
            if(v[i][1] > v[i][2]){
                h += yo;
            }
            else{
                b += yo;
            }
        }
    }
    cout << ans << "\n";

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