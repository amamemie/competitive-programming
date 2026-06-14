/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
#define dbg(x) cout << #x << " " << x << "\n"
using namespace std;

const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const int LOG = 20;
void solve(ll tc){
    ll n,k; cin >> n >> k;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    ll ans = 0;
    ll cur = 0ll; 
    repl(i,0,n){
        if(v[i] == 0) continue;
        cur+=v[i];
        cur-=k;
        ll uwu = cur;
        ll po = 2ll;
        repl(j,i+1,min(n,31ll)){
            uwu+=(v[j]/po);
            po*=2;
        }
        // dbg(uwu);
        ans = max(ans, uwu);
    }
    cout << ans << "\n";
    // cout << "===========\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}