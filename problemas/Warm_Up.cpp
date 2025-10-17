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
const int N = 3000;
const double EPS = 1e-7;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    ll n; cin >> n;
    vl v(n);
    vl w(n);
    map<ll,ll> mp;
    repl(i,0,n){
        cin >> v[i];
        mp[v[i]] = i;
    }
    repl(i,0,n) cin >> w[i];
    bool ok = true;
    repl(i,0,n){
        if(v[i] > w[i]){
            ok = false;
            break;
        }
    }
    if(ok == false){
        cout << "-1\n";
    }
    else{
        ll cont = 0ll;
        repl(i,0,n) if(v[i] != w[i]) cont++;
        cout << cont <<"\n";
        repl(i,0,n){
            if(v[i] != w[i]){
                cout << mp[w[i]]+1 << " " << i+1 <<"\n";
            }
        }
    }
}
 
int main() {
   init_code();
   fast_io;
    int t = 1;
    cin >> t;
    ll c = 0ll;
    while(t--)
    {
        c++;
        cout << "Case #"<<c<<": ";
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/