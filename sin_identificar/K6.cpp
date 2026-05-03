#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(ll i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
#define readlin(input) string input; getline(cin, input)
#define dbg(x) cout << #x << " "<< x << "\n"
using namespace std;

const int N=1e6+10;
const ll mod = 1e9 + 7;
const double EPS = 1e-9;
struct point{
    double x,y,r;
    point() {}
    point(double x, double y, double ra): x(x), y(y), r(ra){}
};
ll n;
point P;
vector<point> v;

bool ok(double mid){
    P.r = mid;
    repl(i,0,n){
        double dist = sqrt((abs(P.x - v[i].x )*abs(P.x - v[i].x )) + (abs(P.y - v[i].y)*abs(P.y - v[i].y)));
        dbg(dist);
        double ra = mid + v[i].r;
        dbg(ra);
        if(dist - ra > EPS){
            return false;
        }
    }
    return true;
}
void solve(){
    cin >> n;
    double x,y; cin >> x >> y;
    P.x = x;
    P.y = y;
    v.resize(n);
    repl(i,0,n){
        double xx,yy,ra; cin >> xx >> yy >> ra;
        point pp(xx,yy,ra);
        v[i] = pp;
    }
    double L = 0;
    double R = 15;
    while(R-L > EPS){
        double mid = (R+L)/2;
        cout << mid << "!\n";
        if(ok(mid)){
            R = mid;
        }
        else{
            L = mid;
        }
    }
    cout << fixed << setprecision(10) << R << "\n";

}

int main(){
    fast_io;
    int t = 1;
   //precalc();
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}