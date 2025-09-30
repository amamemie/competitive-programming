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
#define print(v) for(auto x : v){cout<<x<<"\n";} cout<<"\n"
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
ll n;
string get(ll i, ll x){
    ll y = i ^ x;
    string owo = "";
    ll cont = 0ll;
    while(y){   
        if(y&1){
            owo+="1";
        }
        else{
            owo+="0";
        }
        y = y >> 1;
        cont++;
    }
    repl(i,0,n-cont) owo+="0";
    return owo;

}
void solve(){
    cin >> n;
    ll x = 0ll;
    //cout << get(0,0);
    repl(i,0,(1ll<<n)){
        //cout << i << "\n";
        string uwu = get(i,x);
        cout << uwu <<"\n";
        if(i&1)x++;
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