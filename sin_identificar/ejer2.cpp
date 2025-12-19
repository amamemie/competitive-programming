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
int sigPrimo(int p ){
	bool sw = true;
	int num = p+1;
	while(sw){
		bool ok = true;
		for (int i = 2; i * i< num; ++i)
		{
			if(num%2 == 0){
				ok = false;
			}
		}
		if(ok == true){
			sw = false;
		}
		else{
			num++;
		}
	}
	return num;
}
void genera(int n ){
	if(n == 1){
		cout << "0";
		return;
	}
	if(n == 2){
		cout << "0 1";
		return;
	}
	if(n >= 3){
		cout << "0 1 2 ";
	}
	int cont = 3;
	int primo = 2;
	int ini = 1;
	int bloque = (1 << 2);
	while(cont < n){
		cout << ini << " ";
		ini++;
		cont++;
		int c = 1;
		while(cont < n and c < bloque){
			primo = sigPrimo(primo);
			cout << primo << " ";
			c++;
			cont++;
		}	
		bloque *= 2;
	}
}

int main() {
   	int n; 
   	cin >> n;
   	genera(n);
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
