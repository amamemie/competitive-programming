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
const int N = 1000;
 
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
    ll n; cin >> n;
    string uwu; cin >> uwu;
    if(n == 1 or n == 2){
        cout << "0\n";
    }
    else{
        ll l = 0ll;
        char u = uwu[0];
        ll largo = 0ll;
        char x = ' ';
        ll posi = 0ll;
        repl(i,0,n){
            if(uwu[i] == u){
                l++;
            }
            else{
                if(l > largo){
                    largo = l;
                    x = u;
                    posi = i-1;
                }
                l = 1ll;
                u = uwu[i];
            }
        }
        if(l > largo){
            largo = l;
            x = u;
            l = 1ll;
            posi = n-1;
        }
      
      
      
      
      
      
      
        cout << largo << posi << "\n";
        ll ini = posi - largo+1;
        ll ans = 0ll;
        ll crj = ini;
        repl(i,0,ini){
            ll j = ini-i-1;
            if(uwu[j] == x){
                ans += crj - j -1;
                crj--;
            }
        }
        //cout << ans;
        crj = posi;
        repl(i,posi+1,n){
            //cout << uwu[i];
            if(uwu[i] == x){
                ans += i - crj -1;
                crj++;
            }
        }
        cout << ans << "\n";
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
/*
que ves ñato?
*/