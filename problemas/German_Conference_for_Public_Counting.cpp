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

/*typedef double T;
typedef complex<T> pt;
#define x real()
#define y imag()*/

//typedef long long ll;
//typedef long double ll;


struct point
{
	ll x, y;
    ll a,r;
	point() {}
	point(ll x, ll y): x(x), y(y) {}
    point(ll x, ll y, ll a, ll r): x(x), y(y), a(a), r(r){}
    //suma y resta de vectores (puntos)
	point operator -(point p) {return point(x - p.x, y - p.y);}
	point operator +(point p) {return point(x + p.x, y + p.y);}
    //longitud del vector 
	ll sq() {return x * x + y * y;}
	double abs() {return sqrt(sq());}
    //producto cruz: devuelve si esta izq (+), der(-) y el area
	ll operator ^(point p) {return x * p.y - y * p.x;}
    //producto escalar: devuelve la proyeccion de a sobre b, si es 0 son perpendiculares si es nega van en direcciones opuestas
  	ll operator *(point p) {return x * p.x + y * p.y;}
    //multiplica por un escalar
  	point operator *(ll a) {return point(x * a, y * a);}
    //ordenar si x < x or y < y
	bool operator <(const point& p) const {return x == p.x ? y < p.y : x < p.x;}
	bool left(point a, point b) {return ((b - a) ^ (*this - a)) >= 0;}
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

ll n;
void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
    string uwu;
    cin >> uwu;
    ll n = stoll(uwu);
    ll num = 0ll;
    ll ans = 0ll;
    if(n <= 9){
        cout << n+1;
        return;
    }
    repl(i,0,uwu.size()){
        num += uwu[0] - '0';
        num*=10;
    }
    num/=10;
    if(n - num >= 0){
        //yasta
        ans = uwu[0] - '0';
        ans += (uwu.size()-1)*10;
    }
    else{
        ans = uwu[0] - '0' - 1;
        ans += (uwu.size()-1)*10;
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