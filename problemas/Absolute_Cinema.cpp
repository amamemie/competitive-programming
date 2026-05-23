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
    int n; cin >> n;
    vector<ll> a(n),b(n);
    ll maxi = -1;
    repl(i,0,n) cin >> a[i], maxi = max(maxi,a[i]);
    repl(i,0,n) cin >> b[i], maxi = max(maxi,b[i]);
    repl(i,0,n){
        if(a[i] > b[i]) swap(a[i],b[i]);
    }
    ll uwu = -1ll;
    ll owo = 0ll;
    repl(i,0,n){
        uwu = max(uwu,a[i]);
        owo+=b[i];
    }
    cout << uwu + owo << "\n";
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}