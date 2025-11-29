#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
//KMP 
void pre(string cad, ll P[]) { // P[i] = |borde| de cad[0, i]
    P[0] = 0;
    repl(i,1,cad.size()){
        P[i] = P[i - 1];
        while (P[i] > 0 and cad[i] != cad[P[i]]) P[i] = P[P[i] - 1];
        if (cad[i] == cad[P[i]]) P[i]++;
    }
}

vector<ll> kmp(string texto, string patron) {
    ll P[patron.size()];
    pre(patron, P);
    ll k = 0;
    vector<ll> M;
    repl(i,0,texto.size()) {
        while (k > 0 and patron[k] != texto[i]) k = P[k - 1];
        if (patron[k] == texto[i]) k++;
        if (k == patron.size()) {
            M.pb(i - k + 1);
            k = P[k - 1];
        }
    }
    return M;
}

void solve(){
	string uwu; cin >> uwu;
	vector<string> v(5);
	repl(i,0,5) cin >> v[i];
	sort(all(v));
	do
    {
       // print(v);
        string awa = "";
        repl(i,0,5) awa +=v[i];
        //cout << awa << "\n";
        vl res = kmp(uwu,awa);
        if(res.size() != 0){
        	cout << "Nooo, la polizzia\n";
        	return;
        }
    }
    while (next_permutation(all(v)));
    cout << "Sargento Camelas, Gracias!\n";
}
 
int main() {
    //init_code();
   	fast_io;
    int t = 1;
   // cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo tener frío, entonces, por favor, quítame el deseo de sentir calor.
*/