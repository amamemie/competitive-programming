#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define papu(x) cout<<x<<"\n"
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
#define F first	
#define S second
#define sz(x) (ll)x.size()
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
    ll y, x;
    cin >> y >> x;
    //if(y < x) swap(y,x);
    if(y > x){
        if(y&1){
            ll ini = y*y;
            ini -= 2*(y-1);
            cout << ini + x-1 << "\n";
        }
        else{   
            ll ini = y*y;
            cout << ini - x+1 << "\n";
        }
    }   
    else{
        if(x&1){
            ll ini = x*x;
            cout << ini - y+1 << "\n";
        }
        else{
            ll ini = x*x;
            ini -= 2*(x-1);
            cout << ini + y-1 << "\n";
        }
    }
	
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
