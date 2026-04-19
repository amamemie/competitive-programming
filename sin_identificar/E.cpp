#include <bits/stdc++.h>
#include <cmath>
using namespace std;
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define f first
#define s second
#define printv(v) for(auto x : v){cout << x << " "} cout << "\n";
#define aprDouble(x,y) cout << fixed << setprecision(y) << x 
#define print(x) cout << x << "\n"

const int N = 1e7;
pair<double,double> v[N];
void solve(){
    v[1] = {100,0};
    v[2] = {0,100};
    repl(i,3,N){
        double t = v[i-1].f+v[i-1].f+v[i-1].s+v[i-1].s;
        double x = 100 * v[i-1].s / t;
        double y = 100-x;
        v[i] = {x,y};
    }
    ll n; cin >> n;
    if(n >=N){
        aprDouble(v[N-1].f, 6); cout << " "; aprDouble(v[N-1].s, 6);
    }
    else{
        aprDouble(v[n].f, 6); cout << " "; aprDouble(v[n].s, 6);
    }
}
int main(){
    int t = 1; 
     // cin >> t;
    repl(i,0,t) solve();
    return 0;
}