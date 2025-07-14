#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define rev(i,a,b) for(long long i = a; i >= b; i--)
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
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
#define raya cout<<"----------------------\n"
using namespace std;	

typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;
 
const int MOD = 1000000000 + 7;
const int N = 101;
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

void solve(){
   readl(n);
	reads(s);
   if(n == 2){
      if(s[0] == '0'){
         papu(s[1]);
      }
      else{
         papu(s);
      }
      return;
   }
	vl v;
   bool sw = false;
   repl(i,0,sz(s)){
      ll x = s[i]-'0';  
      if(x == 0) sw = true;
      v.pb(x);
   }
   ll cont = n-2;
   if(n == 3){
      papu(min({v[0]*((v[1]*10)+v[2]), ((v[0]*10)+v[1])*v[2], v[0] + ((v[1]*10)+v[2]), ((v[0]*10)+v[1])+v[2]}));
   }
   else{
      if(sw){
         papu(0);
      }
      else{
         ll ans = LLONG_MAX;
         repl(i,0,n-1){
            ll juntos = (v[i]*10)+v[i+1];
            ll ini = i+2;
            ll uwu = juntos;
            while(ini < n){
               if(v[ini] != 1){
                  uwu+=v[ini];
               }
               ini++;
            }  
            ini = i-1;
            while(ini >= 0){
               if(v[ini] != 1){
                  uwu+=v[ini];
               }
               ini--;
            }
            ans = min(uwu,ans);
         }
         papu(ans);

      }
   }
}
	
int main() {
   init_code();
   fast_io;
   papucasos(t)	
   {
      solve();
   }

    return 0;
}
