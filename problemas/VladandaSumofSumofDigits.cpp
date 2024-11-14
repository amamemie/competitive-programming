#include<bits/stdc++.h> 
#define ll long long  
#define pb push_back //v.pb(); 
#define fr(a,b) for(int i = a; i < b; i++)//for normal 
#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long 
#define rep(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador 
#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador 
#define mod 1000000007// nose 
#define inf (1LL<<60) // un numero muy grande 
#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd 
#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras 
#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll)) 
#define goog(tno) cout << "Case #" << tno <<": " //imprime "Case#i : x" 
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout 
#define readi(x) int x; cin >> x 
#define readl(x) long long x; cin >> x  
#define reads(x) string x; cin >> x  
#define papucasos(x) long long x; cin >> x; while(x--) 
#define papu(x) cout<<x<<endl 
using namespace std; 
void init_code(){
  fast_io;
  #ifndef ONLINE_JUDGE
  freopen("in.txt", "r", stdin);
  freopen("out.txt", "w", stdout);
  #endif 
}
ll fun(ll i){
	ll suma = 0;
	while(i > 0){
		i = 1 /10;
		suma = suma + i;



	}
}
int main() { 
	init_code(); 
	vector<ll> v(200000+5);
	v[0] = 0;
	repl(i, 1, v.size()){
		if(i < 10){
			v[i] = v[i-1] + i;
		}
		else{
			v[i] = fun(i);
		}

	}
	papucasos(t){ 
		readl(n);
		ll suma = 0;
		repl(i, 0, n){
			ll v = i + 1;
			if(v){
				//22
				// 1 2 3 4 5 6 7 8 9 = 45 = 45 + 0*10
				// 1 2 3 4 5 6 7 8 9 10 = 55 = 45 + 1* 10
				//2 3 4. 5 6 7 8 9 10 11 = 65 = 45 + 2* 10
				// 3 4 5 6. 7 8 9 10 11 12 = 75
				// 40 ... 49 = 85 
				// 50 ... 59 = 95
				// 6 7 8 9 10 11 12 13 14. 15 = 105
				// 70 ... 79 = 115
				// 80 = 125
				// 90 = 135
				// 1 2 3 4 5 6 7 8 9 10 = 55 
				// 2 3 4 5 .. 11 = 65
				//1000 10001
				// 35 /10 = 3
				//45 + 3 * 10
				// 12 /10 = 1.2
				// 22/10 = 2.2
				//45 + 2 *10 = 65
				//45 +1 *10 = 55
				//45 + 0* 10 = 45
				//165
				//34 / 10 = 3.4
				//68/  10 = 6.8

			}
		}
	} 
	return 0; 
}