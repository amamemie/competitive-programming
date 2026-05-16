#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define dbg(x) cout << #x <<  " " << x << endl
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define f first
#define s second
#define ll long long
using namespace std;
struct point
{
	int x, y;
	point() {}
	point(int x, int y): x(x), y(y) {}
	point operator -(point p) {return point(x - p.x, y - p.y);}
	point operator +(point p) {return point(x + p.x, y + p.y);}
	int sq() const{return x * x + y * y;}
	double abs() const {return sqrt(sq());}
	int operator ^(point p) {return x * p.y - y * p.x;}
  	int operator *(point p) {return x * p.x + y * p.y;}
  	point operator *(int a) {return point(x * a, y * a);}
	bool operator <(const point& p) const {return x == p.x ? y < p.y : x < p.x;}
	int left(point a, point b) {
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
double dist(point u, point v){
    double uwu = u.x - v.x;
    uwu *= uwu;
    double owo = u.y - v.y;
    owo *= owo;
    return sqrt(uwu+owo);
}
bool ok(point i, point j, point k){
	// cout << "<<<\n";
    // cout << i << j << k;
    // cout << "<<<\n";
    double a = dist(i,k);
    double b = max(dist(i,j),dist(j,k));
    // cout << a << " "<< b << "!!!\n";
    return a >= b;
}
void solve(){
    int n; cin >> n;
    vector<point> v(n);
    repl(i,0,n) cin >> v[i].x >> v[i].y;
    sort(v.begin(),v.end());
    vector<point> st;
    // for(point x : v) cout << x;
    // cout <<".....\n";
    // cout << dist(v[0],v[1]) << "\n";
    int c = 0;
    repl(i,0,n){
        c++;
        point k = v[i];
        vector<point> aux;
        while(st.size() >= 2 and !ok(st[st.size()-2],st[st.size()-1],k)){
            aux.push_back(st[st.size()-1]);
            st.pop_back();
            
        }
        st.push_back(k);
        reverse(aux.begin(),aux.end());
        for(point x : aux) st.push_back(x);
        // for(point u : st) cout << u;
        // cout << "----\n";
        // //if(c == 3) return;
    }  

    for(int i = n-1; i >= 0; i--){
        c++;
        point k = v[i];
        vector<point> aux;
        while(st.size() >= n + 2 and !ok(st[st.size()-2],st[st.size()-1],k)){
            aux.push_back(st[st.size()-1]);
            st.pop_back();
            
        }
        st.push_back(k);
        reverse(aux.begin(),aux.end());
        for(point x : aux) st.push_back(x);
        // for(point u : st) cout << u;
        // cout << "----\n";
        // //if(c == 3) return;
    }   
    // cout << "--------------\n";
    // for(point u : st) cout << u;
    double ans = 0;
    // cout << st.size() << "\n";
    repl(i,0,n-1){
        ans += dist(st[i],st[i+1]);
    }
    aprDouble(ans,15);

}
int main(){
    fast_io; 
    int t = 1; 
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}