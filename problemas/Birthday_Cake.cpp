#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI 3.14159265358979
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    //La esperanza es el peor de todos los males, pues prolonga el tormento del hombre.
}
void destroy_code(){
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 2e5 + 10;
const ll mod = 1e9 + 7;
const ll LOG = 20;
struct point
{
	ll x, y;
	point() {}
	point(ll x, ll y): x(x), y(y) {}
	point operator -(point p) {return point(x - p.x, y - p.y);} 
	point operator +(point p) {return point(x + p.x, y + p.y);}
	ll sq() {return x * x + y * y;}
	ll abs() {return sqrt(sq());}
	ll operator ^(point p) {return x * p.y - y * p.x;} //producto cruz, si x > 0 -> izquierda, si x < 0 -> derecha
  	ll operator *(point p) {return x * p.x + y * p.y;} //producto punto, si x > 0 -> angulo < 90, si x = 0 -> 90, si x < 0  -> angulo > 90
  	point operator *(ll a) {return point(x * a, y * a);}
	bool operator <(const point& p) const {return x == p.x ? y < p.y : x < p.x;}
	ll left(point a, point b) {
        ll uwu = ((b - a) ^ (*this - a));
        if(((b - a) ^ (*this - a)) > 0) return 1;
        if(((b - a) ^ (*this - a)) == 0) return 2;
        return 0;
    }
    ostream& operator<<(ostream& os) {
        return os << "("<< x << "," << y << ")";
    }
};
ostream& operator<<(ostream& os, const point& p) {
    return os << "(" << p.x << "," << p.y << ")";
}
vector<point> hull(vector<point> p)
{
    ll n = p.size();
	vector<point> h;
	sort(p.begin(),p.end());
	repl(i,0,n)
	{
		while(h.size() >= 2 and p[i].left(h[h.size () - 2], h.back())){
			h.pop_back();
		}
		h.push_back(p[i]);
	}
	h.pop_back();
	int k = h.size();
	for(int i = n-1; i > -1; i--)
	{
		while(h.size() >= k + 2 and p[i].left(h[h.size() - 2], h.back())){
			h.pop_back();
		}
		h.pb(p[i]);
	}
	h.pop_back();
	return h;
}
ll n,p;
void solve(){
    cin >> n >> p; 
    vector<point> v(n);
    repl(i,0,n) cin >> v[i].x >> v[i].y;
    vector<point> ans = hull(v);
    print(ans); 
    repl(i,0,ans.size()){
        repl(j,i+1,ans.size()){
            
        }
    }
}
 
int main() {
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
Dios tuvo misericordia de un pecador como yo.
*/ 