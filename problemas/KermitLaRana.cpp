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
   #define print(v) for(auto x : v){papusalto(x);} papu("")
   #define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
   using namespace std;

   ll power(ll k, ll x) {
    ll result = 1;
    ll base = k;
    while (x > 0) {
        if (x & 1) {
            result *= base;
        }
        base *= base;
        x >>= 1;
    }

    return result;
  }
  const ll N = 1e5 +1;
  vector<ll> G[N];
  ll vis[N];

  void dfs(ll node) {
	vis[node] = 1;
	for(ll i = 0; i < G[node].size(); i++) {
		ll v = G[node][i];
		if(!vis[v])
			dfs(v);
	}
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
      readl(n);
      vl v(n);
      repl(i,0,n){
      	readl(a);
      	v[i] = a;
      }
      vector<vector<ll>> vv(n);
      vv[0].pb(0);
      vv[1].pb(abs(v[0] - v[1]));
      ll mini = LLONG_MAX;
      repl(i,2,n){
      	mini = LLONG_MAX;
      	ll costo = abs(v[i-1] - v[i]);
      	repl(j,0,vv[i-1].size()){
      		vv[i].pb(costo + vv[i-1][j]);
      		mini = min(mini, costo + vv[i-1][j]);
      	}
      	costo = abs(v[i-2] - v[i]);
      	repl(j,0,vv[i-2].size()){
      		vv[i].pb(costo + vv[i-2][j]);
      		mini = min(mini, costo + vv[i-2][j]);
      	}
      }
      mamu(mini);
    return 0;
} 