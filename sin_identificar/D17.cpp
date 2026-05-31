#include <bits/stdc++.h>
#define ll long long
#define repl(i,a,b) for(int i = a; i < b; i++)
#define fast_io ios_base::sync_with_stdio(false); cin.tie(NULL)
#define dbg(x) cout << #x << " " << x <<endl
#define print(v) for(auto x : v){cout << x <<" ";}cout << endl;
using namespace std;
// #define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"

double mat[5][5];
void gen(){
    mat[0][0] =0.5;
    mat[0][1] =0.5;
    mat[0][2] =2.0;
    mat[0][3] =1.0;
    mat[0][4] =1.0;
    mat[1][0] =2.0;
    mat[1][1] =0.5;
    mat[1][2] =0.5;
    mat[1][3] =1.0;
    mat[1][4] =2.0;
    mat[2][0] =0.5;
    mat[2][1] =2.0;
    mat[2][2] =0.5;
    mat[2][3] =1.0;
    mat[2][4] =2.0;
    mat[3][0] =1.0;
    mat[3][1] =2.0;
    mat[3][2] =0.5;
    mat[3][3] =0.5;
    mat[3][4] =0.0;
    mat[4][0] =2.0;
    mat[4][1] =1.0;
    mat[4][2] =0.5;
    mat[4][3] =2.0;
    mat[4][4] =1.0;
}
map<char,int>mp = {{'F',0},{'W',1},{'L',2},{'E',3},{'G',4}};

void solve(){
    gen();
    int n, qq; cin >> n >> qq;
    vector<map<char, double>> v(n);
    vector<double>dmg(n);
    repl(i,0,n){
        double dag;
        cin >> dag;
        dmg[i] = dag;
        v[i]['F'] = 0;
        v[i]['G'] = 0;
        v[i]['W'] = 0;
        v[i]['E'] = 0;
        v[i]['L'] = 0;
        repl(j,0,4){
            char x; cin >> x;
            double y; cin >> y;
            v[i][x] = max(v[i][x], y);
        }
    }
    vector<double>danio(5);
    repl(type,0,5){
        danio[type] = 0;
        repl(i, 0, n){
            for(auto x:v[i]){
                if(x.second==0){
                    continue;
                }
                // cout << type << " " << mp[x.first] << endl;
                double ope = x.second * dmg[i] * mat[mp[x.first]][type];
                // dbg(ope);
                danio[type] = max(danio[type], ope);
            }
        }
    }
    // print(danio);
    while(qq--){
        char tipo;
        cin >> tipo;
        double def;
        cin >> def;
        int tn = mp[tipo];
        // dbg(tn);
        double ans = danio[tn] / def;
        cout << fixed << setprecision(10) << ans << "\n";
    }
}

int main(){
    fast_io;
    int t = 1;
    // cin >> t;
    repl(i,0,t) solve();
    return 0;
}