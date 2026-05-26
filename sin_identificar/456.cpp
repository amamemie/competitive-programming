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

void solve(){
    vector<map<double,double>> v(3);
    repl(i,0,3){
        repl(j,0,6){
            double x; cin >> x;
            v[i][x]++;
        }
    }
    vector<int> dado = {4,5,6};
    double ans = 0;
    do{
        //print(dado);
        double a = v[0][dado[0]] / 6;
        double b = v[1][dado[1]] / 6;
        double c = v[2][dado[2]] / 6;
        //cout << a << " " << b << " " << c << "\n";
        ans += a * b * c;
        
    }while(next_permutation(dado.begin(),dado.end()));
    cout << fixed << setprecision(11) << ans << "\n";
}

int main(){
    fast_io;
    int t = 1;
    //cin >> t;
    repl(i,0,t) solve();
    return 0;
}
