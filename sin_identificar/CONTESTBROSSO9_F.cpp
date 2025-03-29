#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papu(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;

const ll N = 1e5 + 10;
ll dp[N][2];
ll v[N];
ll n;
ll f(ll pos, ll flag){
  if(pos == n-1){
    return 0ll;
  }
  if(pos >= n){
    return inf;
  }
  ll &ans = dp[pos][flag];
  if(ans == -1){                        
    ans = inf;
    if(flag == 1){
      ans = min(ans, f(pos+1,0));
      ans = min(ans, f(pos+2,0));
    }
    ll ef = 0ll;
    if(v[pos+1] > v[pos]){
      ef = 3*(v[pos+1] - v[pos]);
    }
    else if(v[pos+1] < v[pos]){
      ef = (v[pos] - v[pos+1]);
    }
    ans = min(ans, f(pos+1,1)+ef);
  }
  return ans;
}


void init_code(){
  fast_io;
  #ifndef ONLINE_JUDGE
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif 
}
int main() {
    init_code();
    papucasos(t){
     cin >> n;
     clr(dp, -1);
     repl(i,0,n){
      readl(a);
      v[i] = a;
     }
     papu(f(0,1));
    }

    return 0;
}