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
const int N = 1e5;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    ll n; cin >> n;
    string uwu; cin >> uwu;
    ll posi = -1ll;
    ll posj = n;
    repl(i,0,n){
        if(uwu[i] == '1'){
            posi = i;
            break;
        }
    }
    repl(i,0,n){
        ll j = n-1-i;
        if(uwu[j] == '1'){
            posj = j;
            break;
        }
    }
    ll owo = 0ll;
    if(posi == -1){
        cout << "0\n";
        return;
    }
    repl(i,posi,posj+1){
        owo += (uwu[i] == '0');
    }
    cout << owo << "\n";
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
/*
que ves ñato?
*/