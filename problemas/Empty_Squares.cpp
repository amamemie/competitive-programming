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
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 
const int MOD = 1000000000 + 7;
const int N = 3000;
const double EPS = 1e-7;

struct point
{
	ll x, y;
	point() {}
	point(ll x, ll y): x(x), y(y) {}
    //suma y resta de vectores (puntos)
	point operator -(point p) {return point(x - p.x, y - p.y);}
	point operator +(point p) {return point(x + p.x, y + p.y);}
    //longitud del vector 
	ll sq() const{return x * x + y * y;}
	double abs() const {return sqrt(sq());}
    //producto cruz: devuelve si esta izq (+), der(-) y el area 2 * area
	ll operator ^(point p) {return x * p.y - y * p.x;}
    //producto escalar: devuelve la proyeccion de a sobre b, si es 0 son perpendiculares si es nega van en direcciones opuestas
  	ll operator *(point p) {return x * p.x + y * p.y;}
    //multiplica por un escalar
  	point operator *(ll a) {return point(x * a, y * a);}
    //ordenar si x < x or y < y
	bool operator <(const point& p) const {return x == p.x ? y < p.y : x < p.x;}
	ll left(point a, point b) {
        if(((b - a) ^ (*this - a)) > 0) return 1;
        if(((b - a) ^ (*this - a)) == 0) return 2;
        return 0;
    }
    bool operator >(const point& p) const {
        double uwu = abs() - p.abs();
        return uwu > EPS;

    }
};
ostream& operator<<(ostream& os, const point& p) {
    return os << "(" << p.x << "," << p.y << ")\n";
}


void polarSort(vector<point>& v) {
  sort(v.begin(), v.end(), [] (point a, point b) {
    const point origin{0, 0};
    bool ba = a < origin, bb = b < origin;
    if (ba != bb) { return ba < bb; }
    return (a^b) > 0;
  });
}


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    ll n,k,e;
    cin >> n >> k >> e;
    vl vis(n+1,0);
    vis[k] = 1;
    ll f = n-k-e;

    if(f > e) swap(f,e);

    ll ans = n-k;	
    ll cur = 0ll;
    repl(i,0,f){
    	ll a = i;
    	ll b = f-i;
    	if(vis[a] == 0 and vis[b] == 0 and a != b){ 
    		vis[a] = 1;
    		vis[b] = 1;
    		ans -= a;
    		ans -= b;
    		cur = a+b;
    		break;
    	}
    }
    vis[0] = 0;
    f = f - cur;
    ll uwu = 0ll;
	repl(i,0,f){
		ll a = f-i;
		if(vis[a] == 0){
			uwu = a;
			break;
		}	
	}
	repl(i,0,uwu){
		ll j = uwu - i;
		if(vis[j] == 0 and j <= ans){
			ans -= j;
			vis[j] = 1;
		}
	}
    
  	cur = 0ll;
    repl(i,1,e){
    	ll a = i;
    	ll b = e-i;
    	if(vis[a] == 0 and vis[b] == 0 and a != b){
    		vis[a] = 1;
    		vis[b] = 1;
    		ans -= a;
    		ans -= b;
    		cur = a+b;
    		break;
    	}
    }
    vis[0] = 0;
    e = e - cur;
    uwu = 0ll;
	repl(i,0,e){
		ll a = e-i;
		if(vis[a] == 0){
			uwu = a;
			break;
		}	
	}
    repl(i,0,uwu){
		ll j = uwu - i;
		if(vis[j] == 0 and j <= ans){
			ans -= j;
			vis[j] = 1;
		}
	}
    cout << ans;

}
 
int main() {
   init_code();
   fast_io;
    int t = 1;
    //cin >> t;
    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
que ves ñato?
*/