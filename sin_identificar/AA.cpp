#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " "} cout << "\n";
#define print(x) cout << x << "\n"
#define dbg(x) cout << #x << " " << x <<"\n"
#define pipi 3.14159265358979323846
void solve(){
    double a,b; cin >> a >> b;
    cout << a << ' ' << b << "\n";
    ll ans = 0ll;
    cout << pipi << "\n";
    for(double alfa = 0; alfa < 180; alfa++){
        cout << alfa << "\n";
        double crj = pipi * alfa / 180;
        double co = a * sin(crj);
        double ca = a * cos(crj);
        cout << crj << "\n";
        double beta = 180 - alfa - 90;
        double mrd = pipi * beta / 180;
        double uwu = b * sin(mrd);
        double owo = b * cos(mrd);
        
        if(co == (int)co and ca == (int)ca and uwu == (int)uwu and owo == (int)owo) ans++;
    }
    cout << ans << "\n";
    

}
int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}