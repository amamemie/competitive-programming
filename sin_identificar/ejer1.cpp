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
const int N = (2*(1e5))+1;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
	
int main() {
	init_code();
	int n; cin >> n;
	int m; cin >> m;
	int cont = 0;
	int mat[n+1][m+1];
	clr(mat,0);
	int ini_i = 1; int fin_i = n;
	int ini_j = 1; int fin_j = m;
	if(n == m) mat[n/2 + (n&1)][n/2 + (n&1)] = n*m,cont++;
	while(cont < n*m){
		for (int i = ini_j; i < fin_j; ++i)
		{	
			mat[ini_i][i] = cont;
			cont++;
		}
		for (int i = ini_i; i < fin_i; ++i)
		{
			mat[i][fin_j] = cont;
			cont++;
		}
		for (int i = fin_j; i > ini_j; --i)
		{
			mat[fin_i][i] = cont;
			cont++;
		}
		for (int i = fin_i; i > ini_i; --i)
		{
			mat[i][ini_j] = cont;
			cont++;
		}
		ini_i++;
		ini_j++;
		fin_i--;
		fin_j--;
	}

	repl(i,1,n+1){
		repl(j,1,m+1){
			cout << mat[i][j] <<" ";
		}
		cout << "\n";
	}
	return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
