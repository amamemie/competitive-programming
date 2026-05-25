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
const ll mod = 1e9 + 7;
const int LOG = 30;

struct point
{
    int x , y;
    point () {}
    point (int x , int y): x(x) , y(y) {}
    point operator -( point p) { return point (x - p.x , y - p.y ) ;}
    point operator +( point p) { return point (x + p.x , y + p.y ) ;}
    int sq () const { return x * x + y * y ;}
    double abs () const { return sqrt (sq()); }
    int operator ^( point p) { return x * p.y - y * p. x ;}
    int operator *( point p) { return x * p.x + y * p. y ;}
    point operator *( int a) { return point (x * a , y * a) ;}
    bool operator <( const point & p) const { return x == p. x ? y < p.y : x < p.x ;}
    int left ( point a , point b) {
        return (( b - a) ^ (* this - a) );
    }
};
ostream & operator <<( ostream & os , const point & p) {
    return os << "(" << p. x << " ," << p. y << ") \n";
}
void polarSort ( vector <point>& v) {
    sort (v . begin () , v. end () , [] ( point a , point b) {
        const point origin {0 , 0};
        bool ba = a < origin , bb = b < origin ;
        if ( ba != bb ) { return ba < bb ; }
        return (a ^b) > 0;
    });
}
double dist(point u, point v){
    double a = u.x - v.x;
    double b = u.y - v.y;
    a*=a;
    b*=b;
    return sqrt(a+b);
}
void solve(){
    ll n; cin >> n;
    vector<point> v(n);
    repl(i,0,n){
        cin >> v[i].x >> v[i].y;
    }
    sort(v.begin(),v.end());
    vector<pair<double,point>> w(n);
    repl(i,0,n){
        double dis = dist(v[0],v[i]);
        w[i]= {dis,v[i]};
    }
    sort(w.begin(),w.end());
    vector<pair<double,point>> q(n);
    repl(i,0,n){
        double dis = dist(w[i].s,w[n-1].s);
        q[i] = {dis,w[i].s};
    }
    sort(q.begin(),q.end());
    double ans = 0;
    
    repl(i,1,n){
        ans += dist(q[i].s,q[i-1].s);
    }
    cout << fixed << setprecision(14) << ans << "\n"; 
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}
