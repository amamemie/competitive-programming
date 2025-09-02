#include<bits/stdc++.h>
#include <cmath>
#define ll long long
#define pb push_back
#define repi(i,a,b) for(int i = a; i < b; i++)
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define rev(i,a,b) for(long long i = a; i >= b; i--)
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

typedef long double ld;
typedef pair<ll, ll> ii;
typedef pair<ll,ii> triplet;
typedef vector<ll> vl;
typedef vector<ii> vp;
typedef vector<string> vs;
typedef vector<char> vc;

const int MOD = 1000000000 + 7;
const int N = 1e3;
const int oo = 1e9 + 7;

const ld EPS = 1e-8;
const ld PI = acos(-1);

ll dist(ll x1, ll y1, ll x2, ll y2){
    ll dx = x2 - x1;
    ll dy = y2 - y1;
    return sqrt(dx * dx + dy * dy);
}

// ---------- Estructura de punto ----------
struct point {
    ld x, y;
    int id;
    point() { x = y = 0.0; }
    point(ld a, ld b) { x = a; y = b; }

    point operator+(point a) { return point(x + a.x, y + a.y); }
    point operator-(point a) { return point(x - a.x, y - a.y); }
    ld operator*(point a) { return x * a.x + y * a.y; }
    point operator*(ld k) { return point(x * k, y * k); }
    ld operator^(point a) { return x * a.y - a.x * y; }
    ld operator|(point v) { return (*this - v).mod(); }
    ld operator||(point v) { return (*this - v).mod2(); }

    bool operator<(point v) {
        if (fabsl(x - v.x) > EPS) return x < v.x;
        return y < v.y;
    }
    bool operator==(point v) {
        return (fabsl(x - v.x) <= EPS && fabsl(y - v.y) <= EPS);
    }

    ld mod() { return sqrtl(mod2()); }
    ld mod2() { return *this * *this; }

    int ori(point b, point c) { // orientación
        point a = *this;
        ld aux = (b - a) ^ (c - a);
        if (fabsl(aux) <= EPS) return 0; // colineal
        return (aux < 0 ? -1 : 1);       // derecha o izquierda
    }
};

// ---------- Variables globales ----------
point low;

// comparador para encontrar el punto más bajo
bool cmpx(point a, point b) { return a < b; }

// comparador polar respecto a `low`
bool comp(point a, point b) {
    int o = low.ori(a, b);
    if (o == 0) return (low || a) < (low || b); // si están en la misma línea, el más cercano primero
    return (o == 1);
}

// ---------- Convex Hull ----------
vector<point> ConvexHull(vector<point> A) {
    deque<point> CH;
    int n = A.size();
    low = *min_element(A.begin(), A.end(), cmpx);
    sort(A.begin(), A.end(), comp);

    CH.clear();
    CH.push_front(A[0]);
    CH.push_front(A[1]);

    for (int i = 2; i < n; i++) {
        while (CH.size() > 1 && CH[1].ori(CH[0], A[i]) <= 0)
            CH.pop_front();
        CH.push_front(A[i]);
    }

    return vector<point>(CH.begin(), CH.end());
}

// ---------- Ejemplo ----------
int main() {
    readl(n);
    vector<point> A;
    repl(i,0,n){
        readl(x);
        readl(y);
        ll p1=x-1;
        ll p2=y-1;
        A.pb({p1,p2});
        A.pb({x+1, y+1});
        A.pb({x+1,y-1});
        A.pb({x-1, y+1});
    }


    vector<point> hull = ConvexHull(A);
    ll ans=0;
    repl(i,0, sz(hull)-1){
        //papu(hull[i].x<<" "<<hull[i].y);
        ll ope=dist(hull[i].x, hull[i].y, hull[i+1].x, hull[i+1].y);
        ans+=ope;
        if(hull[i].x != hull[i+1].x and hull[i].y != hull[i+1].y){
            ans++;
        }
    }
    ll ope=dist(hull[0].x, hull[0].y, hull[sz(hull)-1].x, hull[sz(hull)-1].y);
    ans+=ope;
    if(hull[0].x != hull[sz(hull)-1].x and hull[0].y != hull[sz(hull)-1].y){
        ans++;
    }
    papu(ans);
}
