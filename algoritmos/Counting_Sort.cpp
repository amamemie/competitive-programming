/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
using namespace std;
const int mod = 1e6;
int ocu[mod+2];
void solve(){
    ll n,A,B,a0;
    cin >> n >> A >> B >> a0;
    repl(i,0,n){
        ll temp = (1LL * A * a0 + B) % mod;
        ll ai = temp + 1;
        a0 = ai;
        ocu[ai]++;
    }
    repl(i,0,mod+2){
        while(ocu[i] > 0){
            cout << i << " ";
            ocu[i]--;
        }
    }
    cout << "\n";

}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}