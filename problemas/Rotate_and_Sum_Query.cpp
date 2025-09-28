#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 100000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
    ll n, q;
    cin >> n >> q;
    vl v(n+1);
    vl acu(n+1);
    repl(i,1,n+1) cin >> v[i];
    acu[1] = v[1];
    repl(i,2,n+1){
        acu[i] = acu[i-1] + v[i];
    }
    ll p = 1ll;
    repl(i,0,q){
        ll x; cin >> x;
        if(x == 2){
            ll a, b;
            cin >> a >> b;
            ll ini = p + a -1;
            if(ini > n){
                ini = ini%n;
            }
            ll fin = min(n-ini,b-a);
            ll ans = acu[ini+fin] - acu[ini];
            ans+=v[ini];
            if(fin < b-a){
                ans+=acu[b-a-fin];
            }
            cout << ans << "\n";
        }
        else{
            ll a; cin >> a;
            p = p%n;
            p+= a;
            if(p > n) p = p%n;
        }
    }
}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/