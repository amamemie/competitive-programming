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
const int N = 2e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
 
void solve(){
   ll n, k;
   cin >> n >> k;
   vl v(n);
   vl w(k);
   vl acu(n);
   repl(i,0,n) cin >> v[i];
   repl(i,0,k) cin >> w[i];
   sort(all(v));sort(all(w));
    acu[0] = v[0];
   repl(i,1,n){
    acu[i] = acu[i-1] + v[i];
   }
   //print(acu);
   ll ini = n-1;
   ll ans = 0ll;
   bool sw = false;
   repl(i,0,k){
    ll fin = ini - w[i];
    ll total = 0ll;
    if(fin < -1){
        break;
    }
    else{
        total = acu[ini] - acu[fin+1];
    }
   // cout << total <<"\n";
    ans+=total;
    ini = fin;
   }
   repl(i,0,ini+1){
    ans+=v[i];
   }
   cout << ans <<"\n";
}
 
int main() {
   init_code();
   fast_io;
  	int t = 1;
    cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
