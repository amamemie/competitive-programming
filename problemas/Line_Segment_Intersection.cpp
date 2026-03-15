#include<bits/stdc++.h>
#include<cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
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
const int N = 2000 + 10;
const ll mod = 998244353;
const ll LOG = 20;

struct point
{
	double x, y;
	point() {}
	point(double x, double y): x(x), y(y) {}
	point operator -(point p) {return point(x - p.x, y - p.y);} 
	point operator +(point p) {return point(x + p.x, y + p.y);}
	double sq() {return x * x + y * y;}
	double abs() {return sqrt(sq());}
	double operator ^(point p) {return x * p.y - y * p.x;} //producto cruz, si x > 0 -> izquierda, si x < 0 -> derecha
  	double operator *(point p) {return x * p.x + y * p.y;} //producto punto, si x > 0 -> angulo < 90, si x = 0 -> 90, si x < 0  -> angulo > 90
  	point operator *(ll a) {return point(x * a, y * a);}
	bool operator <(const point& p) const {return x == p.x ? y < p.y : x < p.x;}
	bool left(point a, point b) {return ((b - a) ^ (*this - a)) > 0;}
    ostream& operator<<(ostream& os) {
        return os << "("<< x << "," << y << ")";
    }
};
ostream& operator<<(ostream& os, const point& p) {
    return os << "(" << p.x << "," << p.y << ")";
}


bool cruzan(point a, point b, point c, point d){

    point aux = a;
    point bux = b;
    point cux = c;
    point dux = d;

    b = b - a;
    c = c - a;
    d = d - a;
    a = point(0,0);
    // cout << a << "\n";
    // cout << b << "\n";
    // cout << c << "\n";
    // cout << d << "\n";
    double uwu = b ^ c;
    double owo = b ^ d;
    aux = aux - cux;
    bux = bux - cux;
    dux = dux - cux;
    cux = point(0,0);
    // cout << aux << "\n";
    // cout << bux << "\n";
    // cout << cux << "\n";
    // cout << dux << "\n";
    //six seven
    double awa = dux ^ aux;
    double ewe = dux ^ bux;
    //cout << uwu << owo << awa << ewe << "\n";
    if((uwu < 0 and owo < 0) or (uwu > 0 and owo > 0)) return false;
    else if(uwu == 0 and owo == 0){
       if(a < c and a < d and b < c and b < d) return false;
       if(c < a and c < b and d < a and d < b) return false;
       return true;
    }
    else{
        if((awa > 0 and ewe > 0) or (awa < 0 and ewe < 0)) return false;
        else return true;
    }
    
}

void solve(){
    ll n = 4;
    vector<point> v(n);
    repl(i,0,n){
        cin >> v[i].x >> v[i].y;
    }
    if(cruzan(v[0],v[1],v[2],v[3])){
        cout << "YES\n";
    }
    else{
        cout << "NO\n";
    }

}
 
int main() {
   	fast_io;
  	int t = 1;
   	cin >> t;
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