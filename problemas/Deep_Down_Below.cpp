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
vector<vector<ll>> v;
ll n; 
bool ok(ll mid){
    repl(i,0,n){
        if(mid + v[i][1] > v[i][0]){
            mid+=v[i][2];
        }
        else{
            return false;
        }
        cout << mid << "\n";
    }
    return true;
}
void solve(){
    cin >> n;
    v.resize(n);
    repl(i,0,n){
        ll k; cin >> k;
        ll maxi = -1ll;
        ll posi = 0ll;
        repl(j,0,k){
            ll x; cin >> x;
            if(x > maxi){
                maxi = x;
                posi = j;
            }

        }
        v[i] = {maxi,posi,k};
    }
    sort(v.begin(),v.end());
    ll L = 0ll;
    ll R = 1e9 + 10;
    repl(i,0,n){
        cout << "["<<v[i][0] << " " << v[i][1] << " " << v[i][2] << "]\n";
    }
    while(R-L > 1){
        ll mid = (R+L)/2;
        if(ok(mid)){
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