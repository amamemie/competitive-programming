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
	ll left(point a, point b) {
        double uwu = ((b - a) ^ (*this - a));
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

bool cruzan(point a, point b, point c, point d){

    point aux = a;
    point bux = b;
    point cux = c;
    point dux = d;
    b = b - a;
    c = c - a;
    d = d - a;
    a = point(0.0,0.0);
    double uwu = b ^ c;
    double owo = b ^ d;
    aux = aux - cux;
    bux = bux - cux;
    dux = dux - cux;
    cux = point(0.0,0.0);
    double awa = dux ^ aux;
    double ewe = dux ^ bux;
    // cout << uwu << " " << owo << "!!\n";
    // cout << uwu*owo << "\n";
    // cout << awa << " " << ewe << "!!\n";
    // cout << awa*ewe << "\n";
    if((uwu > 0 and owo > 0) or (uwu < 0 and owo < 0)) return false;
    else if(uwu == 0 and owo == 0){
       if(a < c and a < d and b < c and b < d) return false;
       if(c < a and c < b and d < a and d < b) return false;
       return true;
    }
    else{
        
        if((awa > 0 and ewe > 0)or(awa < 0 and ewe < 0)) return false;
        else return true;
    }
}

bool estamid(point mid, point a, point b){
    //cout << mid.left(a,b) << "!!!!!!!\n";
    if(b < a) swap(a,b);
    //cout << a<< "\n";
    //cout << b << "\n";
    return ((mid.left(a,b) == 2) and (a < mid  and mid < b));
}
void solve(){
    ll n,m; 
    cin >> n >> m;
    vector<point> v(n);
    repl(i,0,n) cin >> v[i].x >> v[i].y;
    repl(i,0,m){
        point x;
        cin >> x.x >> x.y;
        double u = rand() % 9 + 1;
        double uwu = u/10.0;
        double w = rand() % 9 + 1;
        double owo = w/10.0;
        //cout << uwu << "\n";
        point y = point(x.x+owo,(1e18)+uwu);
        ll cont = 0ll;
        //cout << y << "\n";
        bool sw = false;
        repl(j,0,n){
            ll k = (j == n-1 ? 0 : j+1);
            if(cruzan(x,y,v[j],v[k])) cont++;
            //cout << cont << "???\n";
            if(estamid({x.x,x.y},v[j],v[k]) or (x.x == v[j].x and x.y == v[j].y) or (x.x == v[k].x and x.y == v[k].y)){
                //cout << v[j] << "\n";
                //cout << v[k] << "\n";
                sw = true;
            }
        }
        //cout << sw << "!\n";
        if(sw){
            cout << "BOUNDARY\n";
        }
        else if(cont&1){
            cout << "INSIDE\n";
        }
        else{
            cout << "OUTSIDE\n";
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