	#include<bits/stdc++.h>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(ktno) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define casos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define papusalto(x) cout<<x<<" "
	using namespace std;
     void init_code(){
         fast_io;
         #ifndef ONLINE_JUDGE
         freopen("in.txt", "r", stdin);
         freopen("out.txt", "w", stdout);
         #endif 
     }
     ll fuck(ll res, ll n){
     	if (n == 0) return res/10;
     	res += n % 10;
     	res = res * 10;
     	n /= 10;
     	return fuck(res, n);

     }
     ll f(ll n, ll m){
     	if (n == 0) return m;
     	return f(n/10, m*10 + n %10);
     }
	int main() {
	  init_code();
	  readl(n);
	  papu(fuck(0, n));
	  papu(f(n, 0));
	  return 0;
	} 