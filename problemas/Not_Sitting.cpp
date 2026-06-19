/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(ll i = a; i < b; i++)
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
ll n, m;
ll dist(ll x, ll y){
    ll uwu = abs(1 - x) + abs(1 - y);
    ll owo = abs(1 - x) + abs(m - y);
    ll awa = abs(x - n) + abs(1 - y);
    ll ewe = abs(x - n) + abs(y - m);
    return max({uwu,owo,awa,ewe});
}
void solve(ll tc){
    cin >> n >> m;
    vector<ll> ans;
    repl(i,1,n+1){
        repl(j,1,m+1){
            ll uwu = dist(i,j);
            ans.pb(uwu);
        }
    }
    sort(ans.begin(),ans.end());
    print(ans);

}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve(i);
    return 0;
}