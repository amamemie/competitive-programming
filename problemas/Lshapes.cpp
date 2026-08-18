/*Dios tuvo misericordia de un pecador como yo */
#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>

#define ll long long
#define repl(i,a,b) for(int i = a;i < b; i++)
#define print(v) for(auto x : v){cout << x << ' ';} cout << "\n"
#define dbg(x) cout << #x << ": " << x << "\n"
#define dbg2(x,y) cout << #x << ": " << x << " " << #y << ": " << y << "\n" 
using namespace std;
// using namespace __gnu_pbds;
// typedef tree<pair<ll,ll>, null_type, less<pair<ll,ll>>, rb_tree_tag, tree_order_statistics_node_update> ordered_set;
vector<string> mat;
int can = 0;
void put(vector<pair<int,int>> v){
    char x = can + 'A';
    can++;
    can%=26;
    for(auto xx : v) mat[xx.first][xx.second] = x;
}
void fuck(int x0, int y0, int n, int x, int y){
    if(n == 1) return;
    // dbg(n);
    int nn = n / 2;
    pair<int,int> TL = {x0+nn-1, y0+nn-1};
    pair<int,int> TR = {x0+nn-1, y0+nn};
    pair<int,int> BL = {x0+nn, y0+nn-1};
    pair<int,int> BR = {x0+nn, y0+nn};
    bool top = false;
    bool left = false;

    int cuadrante = 0;
    if(x < x0 + nn) top = true;
    if(y < y0 + nn) left = true;

    if(top and left){
        cuadrante = 0;
    }
    else if(top and !left){
        cuadrante = 1;
    }
    else if(!top and left){
        cuadrante = 2;
    }
    else{
        cuadrante = 3;
    }
    vector<pair<int,int>> L;

    if(cuadrante != 0) L.push_back(TL);
    if(cuadrante != 1) L.push_back(TR);
    if(cuadrante != 2) L.push_back(BL);
    if(cuadrante != 3) L.push_back(BR);
    
    put(L);
    // repl(i,0,n){
    //     repl(j,0,n) cout << mat[i][j];
    //     cout << "\n";
    // }
    // cout << "\n";
    pair<int,int> a = {x,y};
    pair<int,int> b = {x,y};
    pair<int,int> c = {x,y};
    pair<int,int> d = {x,y};
    if(cuadrante != 0) a = TL;
    if(cuadrante != 1) b = TR;
    if(cuadrante != 2) c = BL;
    if(cuadrante != 3) d = BR;

    fuck(x0,y0,nn,a.first,a.second);
    fuck(x0,y0+nn,nn,b.first,b.second);
    fuck(x0+nn,y0,nn,c.first,c.second);
    fuck(x0+nn,y0+nn,nn,d.first,d.second);

}
void solve(){
    int n,x,y; cin >> n >> x >> y;
    mat.resize(n);
    repl(i,0,n) mat[i].assign(n,'x');
    
    mat[x-1][y-1] = '.';
    // repl(i,0,n){
    //     repl(j,0,n) cout << mat[i][j];
    //     cout << "\n";
    // }
    fuck(0,0,n,x-1,y-1);
    repl(i,0,n){
        repl(j,0,n) cout << mat[i][j];
        cout << "\n";
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int tc = 1;
    // cin >> tc;
    while(tc--) solve();
    return 0;
}