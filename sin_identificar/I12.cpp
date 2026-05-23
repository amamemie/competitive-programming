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
using namespace std;

const int N = 4010;
const ll mod = 1e9 + 7;
const int LOG = 30;

void solve(){
    ll n,q; cin >> n >> q;
    map<ll,ll> mp;
    //repl(i,1,n+1) mp[i] = 0;
    repl(i,0,q){
        ll a,b; cin >> a >> b;
        if(a == 1){
            mp[b]++;
            auto u = mp.lower_bound(1);
            ll c = distance(u,mp.end());
            //cout << c << "!\n";
            if(c == n){
                repl(i,1,n+1) mp[i]--;
                repl(i,1,n+1){
                    if(mp[i] == 0) mp.erase(i);
                }
                //cout << "\n";
            }
        }
        else{
            auto u = mp.lower_bound(b);
            cout << distance(u,mp.end()) << "\n";
        }
    }
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}