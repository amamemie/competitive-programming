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
bool ok(ll mid, ll k, ll x){
    ll uwu = min(k,mid);
    ll sum = uwu * (uwu + 1) / 2ll;
    mid -= uwu;
    // cout << uwu << "!\n";
    if(mid <= 0){
        return sum >= x;
    }
    ll kk = k-1;
    ll owo = kk * (kk+1) / 2ll;
    ll com = kk - mid;
    ll sum1 = com * (com+1) / 2ll;
    owo -=sum1;
    owo += sum;
    return owo >= x;
    
}
void solve(){
    ll k,x; cin >> k >> x;
    ll L = 0;
    ll R = 2*k - 1;
    while(R - L  > 1){
        ll mid = (R+L)/2ll;
        // cout << mid << "?\n";
        if(ok(mid,k,x)){
            R = mid;
        }
        else{
            L = mid;
        }
    }
    cout << R << "\n";

}
int main() { 
    fast_io;
    int t = 1;
    cin >> t;   
    for (int i = 0; i < t; ++i)
        solve();
    return 0;   
}