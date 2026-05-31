/* Dios tuvo misericordia de un pecador como yo. */
#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(int i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" ";}cout <<"\n"; for(auto x : v){cout<<x.second<<" ";} cout <<"\n"
#define f first
#define s second
using namespace std;

const int N = 4010;
const ll mod = 998244353;
const int LOG = 30;
struct point
{
	ll x, y;
	point() {}
	point(ll x, ll y): x(x), y(y) {}
	point operator -(point p) {return point(x - p.x, y - p.y);}
	point operator +(point p) {return point(x + p.x, y + p.y);}
	ll sq() const{return x * x + y * y;}
	double abs() const {return sqrt(sq());}
	ll operator ^(point p) {return x * p.y - y * p.x;}
  	ll operator *(point p) {return x * p.x + y * p.y;}
  	point operator *(ll a) {return point(x * a, y * a);}
	bool operator <(const point& p) const {return x == p.x ? y < p.y : x < p.x;}
	ll left(point a, point b) {
        return ((b - a) ^ (*this - a)); // 0, -, +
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
ll query(char x, ll k){
    cout << "? " << x << " " << k << endl;
    cout.flush();
    ll dis; cin >> dis;
    return dis;
}
void solve(){
    int n; cin >> n;
    vector<point> v(n);
    repl(i,0,n){
        cin >> v[i].x >> v[i].y;
    }
    ll k = 1000000000;
    query('U', k);
    query('U', k);
    query('R', k);
    ll d1 = query('R', k);
    ll m1 = LLONG_MAX;
    repl(i,0,n){
        m1 = min(m1, - v[i].x - v[i].y);
    }
    query('L', k);
    query('L', k);
    query('L', k);
    ll d2 = query('L', k);
    
    ll m2 = LLONG_MAX;
    repl(i,0,n){
        m2 = min(m2, v[i].x - v[i].y);
    }   
    ll x = d1 - d2 + m2 - m1;
    x/=2ll;
    ll y = d2 - (4*k) - m2 + x;
    cout << "! " << x << " " << y << endl;
    cout.flush();
}

int main(){
    fast_io;
    int t = 1;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}
