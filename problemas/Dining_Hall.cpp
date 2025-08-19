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
#define YES papu("YES")
#define NO papu("NO")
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
const int N = 2e5;   
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
vector<triplet> points;
set<ii> pref;
map<ll,ll>posi;
void build(){
	repl(i,0,448){
		repl(j,0,448){
			//primero
			ll x = (3*i) + 1;
			ll y = (3*j) + 1;
			points.pb({x+y,{x,y}});
			pref.insert({x,y});
			//segundo
			x = (3*i) + 1;
			y = (3*j) + 2;
			points.pb({x+y,{x,y}});
			//tercero
			x = (3*i) + 2;
			y = (3*j) + 1;
			points.pb({x+y,{x,y}});
			//cuarto 
			x = (3*i) + 2;
			y = (3*j) + 2;
			points.pb({x+y+2,{x,y}});
		}
	}
}
bool v[200704];
void solve(){
	readl(n);
	clr(v,false);
	ll va = 0ll;
	ll c = 0ll;
	repl(i,0,n){
		readl(a);
		if(a == 0){
			//vacio
			ll uwu = posi[va];
			while(v[uwu] == true){
				va++;
				uwu = posi[va];
			}
			papu(points[uwu].S.F<<" "<<points[uwu].S.S);
			va++;
			v[uwu] = true;
		}
		else{
			while(v[c] == true){
				c++;
			}
			papu(points[c].S.F<<" "<<points[c].S.S);
			v[c] = true;
			c++;
		}
	}

}
int main() {
   init_code();
   fast_io;
   build();
   sort(all(points));
   ll cont = 0ll;
   repl(i,0,sz(points)){
   	if(pref.count({points[i].S.F,points[i].S.S})){
   		posi[cont] = i;
   		cont++;
   	}
   }
   //papu(points[posi[2]].S.F<<" "<<points[posi[2]].S.S);
	papucasos(t)	
   {
      solve();
   }

    return 0;
}
 