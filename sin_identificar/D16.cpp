#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define ll long long
#define pb push_back
#define f first
#define s second
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
using namespace std;

const int N = 1e6+10;
const ll mod = 1e9 + 7;
const int EPS = 1e-7;

double dist(pair<double,double> x, pair<double,double> y){
    double uwu = (x.f - y.f);
    double owo = (x.s - y.s);
    uwu *=uwu;
    owo *=owo;
    return sqrt(uwu+owo);
}
void solve(){
    vector<vector<double>> v(2);
    repl(i,0,2){
        double x, y, r; cin >> x >> y >> r;
        v[i] = {x,y,r};
    }
    double k; cin >> k;
    double pepe = dist({v[0][0], v[0][1]},{v[1][0],v[1][1]});
    double ra = v[0][2] + v[1][2];
    if(max(v[0][2],v[1][2])*2 >= k){
        cout << "YES\n";
    }

    if(pepe > ra){
        cout << "NO\n";
    }
    else{
        if(pepe == 0){
            if(max(v[0][2], v[1][2])*2 >= k){
                cout << "YES\n";
            }
            else{
                cout << "NO\n";
            }
            return;
        }
        
        if(pepe + min(v[0][2],v[1][2]) <= max(v[0][2],v[1][2])){
            if(max(v[0][2],v[1][2])*2 >= k){
                cout << "YES\n";
            }
            else{
                cout << "NO\n";
            }
            return;
        }
        pepe += v[0][2] + v[1][2];
        if(pepe >= k){
            cout << "YES\n";
        }
        else{
            cout << "NO\n";
        }
    }

}
int main(){
    int t = 1;
    fast_io;
    cin >> t;
    repl(i,0,t) solve();
    return 0;
}