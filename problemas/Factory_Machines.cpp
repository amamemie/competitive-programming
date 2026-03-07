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
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
    //La esperanza es el más humano de los afectos,
    //es sólo asequible al hombre y le remite a su horizonte más ancho y luminoso.
}
const int N = 2e5 + 10;
const int mod = 1e9 + 7;

__int128 readInt128() {
    string s;
    cin >> s;

    __int128 res = 0;
    bool neg = false;
    int i = 0;

    if (s[0] == '-') {
        neg = true;
        i = 1;
    }

    for (; i < (int)s.size(); i++)
        res = res * 10 + (s[i] - '0');

    return neg ? -res : res;
}
void printInt128(__int128 x) {
    if (x == 0) {
        cout << 0 << "\n";
        return;
    }

    bool neg = false;
    if (x < 0) {
        neg = true;
        x = -x;
    }

    string s;
    while (x > 0) {
        s += char('0' + x % 10);
        x /= 10;
    }

    if (neg) s += '-';
    reverse(s.begin(), s.end());

    cout << s << "\n";
}

__int128 n,k;
std::vector<__int128> v; 
bool ok(__int128 mid){
	__int128 can = 0ll;
	repl(i,0,n){
		can+=mid/v[i];
	}
	return can >= k;
}
void solve(){
	n = readInt128();
	k = readInt128();
	v.resize(n);
	repl(i,0,n) {
	    __int128 x;
	    x = readInt128();
	    v[i] = x;
	}
	sort(v.begin(),v.end());
	__int128 L = 0;
	__int128 R = 1e18 + 1;
	while(R-L>1){
		__int128 mid = (R+L)/2;
		if(ok(mid)){
			R = mid;
		}
		else{
			L = mid;
		}
	}
	printInt128(R);
}

int main() {
   	//init_code();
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