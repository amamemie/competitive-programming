#include<bits/stdc++.h>
#define ll long long 
#define pb push_back 
#define fr(a,b) for(int i = a; i < b; i++)
#define frl(a,b) for(long long i = a; i < b; i++) 
#define repi(i,a,b) for(int i = a; i < b; i++) 
#define repl(i,a,b) for(long long i = a; i < b; i++) 
#define mod 1000000007
#define inf (1LL<<60) 
#define all(x) (x).begin(), (x).end()
#define aprDouble(x) cout << fixed << setprecision(10) << x
#define triplet pair<ll,pair<ll,ll>>
#define goog(ktnio) cout << "Case #" << tno <<": "
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readi(x) int x; cin >> x
#define readl(x) long long x; cin >> x 
#define reads(x) string x; cin >> x 
#define readd(x) double x; cin >> x 
#define papucasos(x) long long x; cin >> x; while(x--)
#define papu(x) cout<<x<<"\n"
#define mamu(x) cout<<x
#define papusalto(x) cout<<x<<" "
#define readlin(input) string input;getline(cin, input)
#define vl vector<ll>
#define vs vector<string>
#define vc vector<char>
#define vp vector<pair<ll,ll>>
using namespace std;
   ll power(ll k, ll x) {
    ll result = 1;
    ll base = k;

    while (x > 0) {
        // Si el bit menos significativo está encendido, multiplicar por la base actual
        if (x & 1) {
            result *= base;
        }
        // Elevar la base al cuadrado
        base *= base;

        // Desplazar x a la derecha (dividir entre 2)
        x >>= 1;
    }

    return result;
  }
     void init_code(){
         fast_io;
         #ifndef ONLINE_JUDGE
         freopen("in.txt", "r", stdin);
         freopen("out.txt", "w", stdout);
         #endif 
     }
int main() {
    init_code();

	papucasos(t){
		readl(n);
		readl(k);
		reads(uwu);
		ll cont = 0;
		repl(i, 0, n-1){
			reads(a);
			if(a == uwu){
				cont++;
			}
		}
		papu(cont+1);
	}    
    return 0;
}
