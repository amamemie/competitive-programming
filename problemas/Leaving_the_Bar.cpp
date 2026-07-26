/* Dios tuvo misericordia de un pecador como yo. */
#include <bits/stdc++.h>
#define repl(i,a,b) for(int i = a; i < b; i++)
#define dbg(x) cout << #x <<" "<<x <<endl
#define ll long long
using namespace std;
const int N = 1e5+10;
const int lg = 30;

void solve(){
    int n; cin >> n;
    vector<vector<double>> v(n);
    repl(i,0,n){
        double x, y; cin >> x >> y;
        double sz = sqrt((x*x)+(y*y));
        v[i] = {sz,x,y,(double)i};
    }
    mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());
    // mt19937_64 para 64 bits usar uint64_t o unsigned long long
    // cout << rng() << endl;
    shuffle(v.begin(), v.end(), rng);
    double x0 = 0;
    double y0 = 0;
    vector<int> ans(n);
    repl(i,0,n){
        double x1 = x0 + v[i][1];
        double y1 = y0 + v[i][2];
        double x2 = x0 - v[i][1];
        double y2 = y0 - v[i][2];
        // cout << x1 << " " << y1 << "\n";
        // cout << x2 << " " << y2 << "\n";
        double uwu = sqrt((x1*x1)+(y1*y1));
        double owo = sqrt((x2*x2)+(y2*y2));
        if(uwu < owo){
            x0 = x1;
            y0 = y1;
            ans[v[i][3]] = 1;
        }
        else{
            x0 = x2;
            y0 = y2;
            ans[v[i][3]] = -1;
        }
    }
    repl(i,0,n) cout << ans[i] << " ";
    cout << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    repl(i,0,tc) solve();
    return 0;
}