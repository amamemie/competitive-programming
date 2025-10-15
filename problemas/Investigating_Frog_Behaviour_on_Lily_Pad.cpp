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
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 1e6;
const double EPS = 1e-7;

ll n;
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    ll n;
    cin >> n;
    set<ll> sapos;
    set<ll> hojas;
    map<ll,ll> mp;
    repl(i,0,n){
        ll x;
        cin >> x;
        sapos.insert(x);
        mp[i+1] = x;
    }
    repl(i,1,(2*N)+1){
        if(!sapos.count(i)){
            hojas.insert(i);
        }
    }
    ll q; cin >> q;
    
    repl(i,0,q){
        ll y; cin >> y;
        ll uwu = *hojas.upper_bound(mp[y]);
        hojas.insert(mp[y]);
        mp[y] = uwu;
        hojas.erase(uwu);

        cout << uwu << "\n";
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