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
    ll n; cin >> n;
    vl v(n);
    ll pos = 0ll;
    ll uwu = 0ll;
    repl(i,0,n){
        cin >> v[i];
        if(uwu < v[i]){
            uwu = v[i];
            pos = i;
        }
    }
    ll k = n;
    vl vis(n+1,0);
    while(k > 0){
        //cout << k;
        
        bool sw = false;
        repl(i,pos,n){
            if(v[i] == k){
                sw = true;
                vis[i] = 1;
            }
            if(vis[i] == 0){
                break;
            }
        }
        for (int i = pos; i >= 0; i--)
        {
            if(v[i] == k){
                sw = true;
                vis[i] = 1;
            }
            if(vis[i] == 0){
                break;
            }
        }
        if(sw == false){
            cout << "NO\n";
            return;
        }
        k--;
    }
    cout << "YES\n";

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
