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
const ll mod = 998244353;
const int LOG = 20;

void solve(ll tc){
    ll n,ss; cin >> n >> ss;
    vector<ll> v(n);
    repl(i,0,n) cin >> v[i];
    if(ss == 0){
        cout << "0\n";
        return;
    }
    ll ans = 0ll;
    ll last = v[0];
    repl(i,1,n-1){
        if(i != n-2){
            ll x = v[i]/2;
            ll y = v[i] - x;
            dbg(x);
            dbg(y);
            if(last*x < last*y){
                ans+=last*x;
                last = y;
            }
            else{
                ans+=last*y;
                last = x;
            }
        }
        else{
            ll x = v[i]/2;
            ll y = v[i] - x;
            ll uwu = last * x + v[n-1] * y;
            ll owo = last * y + v[n-1] * x;
            ans+=min(uwu,owo);
        }
    }
    cout << ans << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}