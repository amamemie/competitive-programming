	#include<bits/stdc++.h>
	#define ll long long 
	#define pb push_back //v.pb();
	#define fr(a,b) for(int i = a; i < b; i++)//for normal
	#define frl(a,b) for(long long i = a; i < b; i++)//for normal long long
	#define repi(i,a,b) for(int i = a; i < b; i++) //for cambiando el iterador
	#define repl(i,a,b) for(long long i = a; i < b; i++) //for cambiando el iterador
	#define mod 1000000007// nose
	#define inf (1LL<<60) // un numero muy grande
	#define all(x) (x).begin(), (x).end() //solo reduce el typeo xd
	#define prDouble(x) cout << fixed << setprecision(10) << x //redondea con la cantidad de digitos que quieras
	#define triplet pair<ll,pair<ll,ll>> //pares organizamos, par(ll, par(ll, ll))
	#define goog(ktno) cout << "Case #" << tno <<": " //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define papusalto(x) cout<<x<<" "
	using namespace std;
	const int N = 100000+1;
	int sieve[N];
	int sumas[N];
	void fuck(){
		repl(i, 0, N){
			sieve[i] = true;
		}
		sieve[0] = sieve[1] = false;
		for (int i = 2; i * i<= N; ++i)
		{
			if(sieve[i] == true){
				for (int j = i+i; j < N; j += i)
				{
					sieve[j] = false;
				}
			}
		}
	}
	void suma(){
		repl(i, 0, N){
			sumas[i] = 0;
		}
		ll suma = 0;
		repl(i, 0, N){
			if(sieve[i] == true){
				suma += i;
				sumas[i] = suma;
			}
			else{
				sumas[i] =suma;
			}
		}
	}
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  fuck();
	  suma();
	  /*repl(i, 0, N){
	  	papusalto(sumas[i]);
	  }*/
	  readl(n);
	  repl(j, 0, n){
	  	readl(l);
	  	readl(r);
	  	ll res = sumas[r] - sumas[l-1];  	
	  	if(j == n-1){
	  		cout<<res;
	  	}
	  	else{
	  		papu(res);
	  	}
	  }
	  return 0;
	} 