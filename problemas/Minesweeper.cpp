#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back //v.pb();
#define fr(a,b) for(int i = a; i < b; i++)//for normal
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
#define mod 1000000007// nose
#define inf (1LL<<60) // un numero muy grande
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n" //redondea con la cantidad de digitos que quieras
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
#define goog(ktnio) cout << "Case #" << tno <<": " //imprime "Case#i : x"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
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
#define M_PI 3.14159265358979323846
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
#define F first
#define S second
#define sz(x) (ll)x.size()
using namespace std;

typedef pair<int, int> ii;
typedef vector<int> vi;
typedef vector<ii> vii;
typedef vector<ll> vll;
 
const int MOD = 1000000000 + 7;
const int N = 110;
const int oo = 1e9 + 7;
char mat[N][N];
ll n, m;
void init_code(){
	 fast_io;
	 #ifndef ONLINE_JUDGE
	 freopen("in.txt", "r", stdin);
	 freopen("out.txt", "w", stdout);
	 #endif 
}
ll values[N][N];
ll dx[] = {0, -1, 0, 1, 1, 1, -1, -1};
ll dy[] = {-1, 0, 1, 0, 1, -1, 1, -1};

bool ok(ll x, ll y) {
    if((x < 0) || x >= n || (y < 0) || y >= m)
        return 0;
    return 1;
}
ll bombas(ll x, ll y){
	ll cont = 0ll;
	repl(i,0,8){
		ll uwu = dx[i] + x;
		ll owo = dy[i] + y;
		if(ok(uwu,owo) and mat[uwu][owo] == '*'){
			cont++;
		}
	}
	return cont;
}
int main() { 
	init_code();
	cin >> n >> m;
	repl(i,0,n){
		repl(j,0,m){
			cin >> mat[i][j];
		}
	}
	repl(i,0,n){
		repl(j,0,m){
			if(mat[i][j] == '.'){
				//no bombas
				if(bombas(i,j) != 0){
					papu("NO");
					return 0;
				}
			}
			else if(mat[i][j]!='*' and mat[i][j]!='.'){
				ll num = mat[i][j]-'0';
				if(num != bombas(i,j)){
					papu("NO");
					return 0;
				}
			}
		}
	}
	papu("YES");
	return 0;   
}