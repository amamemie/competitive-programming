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
	#define casos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define papusalto(x) cout<<x<<" "
	using namespace std;
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  readl(n);
	  readl(m);
	  vector<string> v(n);
	  repl(i, 0, n){
	  	reads(a);
	  	v[i] = a;
	  }
	  ll posi = 0;
	  ll posj = 0;
	  ll pared = 0;
	  ll punto = 0;
	  repl(i, 0, n){
	  	repl(j, 0, m){
	  		if(v[i][j] == 'A'){
	  			posi = i;
	  			posj = j;
	  		}
	  		else if(v[i][j] == '#'){
	  			pared++;
	  		}
	  		else if(v[i][j] == '.'){
	  			punto++;
	  		}	
	  	}
	  }
	  if(pared == (n * m) - 1){
		  repl(i, 0, n){
		  	papu(v[i]);
		  }
	  }
	  else if(punto == (n * m) - 1){
	  	repl(i, 0, n){
	  		repl(j, 0, m){
	  			cout<<'A';
	  		}
	  		papu("");
	  	}
	  }else{
	  	//recorrido arriba y abajo
	  	repl(i, 0, n){
	  		repl(j, 0, m){
	  			if(i == 0){
	  				if(j == 0){
	  					//esquina superior izquierda
	  					if(v[i][j] == '.' and (v[i+1][j] == 'A' or v[i][j+1] == 'A')){
							v[i][j] == 'A';
	  					}
	  				}
	  				else if(j == m-1){
	  					//esquina superior derecha
	  					if(v[i][j] == '.' and (v[i+1][j] == 'A' or v[i][j-1] == 'A')){
							v[i][j] == 'A';
	  					}
	  				}
	  				else{
	  					//resto
	  					if(v[i][j] == '.' and (v[i+1][j] == 'A' or v[i][j-1] == 'A' or v[i][j+1] == 'A')){
	  						v[i][j] == 'A';
	  					}
	  				}
	  			}
	  			else if(i == n-1){
	  				if(j == 0){
	  					//esquina inferior izquierda
	  					if(v[i][j] == '.' and (v[i-1][j] == 'A' or v[i][j+1] == 'A')){
							v[i][j] == 'A';
	  					}
	  				}
	  				else if(j == m-1){
	  					//esquina inferior derecha
	  					if(v[i][j] == '.' and (v[i-1][j] == 'A' or v[i][j-1] == 'A')){
							v[i][j] == 'A';
	  					}
	  				}
	  				else{
	  					//resto
	  					if(v[i][j] == '.' and (v[i-1][j] == 'A' or v[i][j-1] == 'A' or v[i][j+1] == 'A')){
	  						v[i][j] == 'A';
	  					}
	  				}
	  			}
	  		}
	  	}
	  	repl(i, 1, n-1){
	  		repl(j, 1, m-1){
	  			if(v[i][j] == '.' and (v[i-1][j] == 'A' or v[i+1][j] == 'A' or v[i][j-1] == 'A' or v[i][j+1] == 'A')){
	  				v[i][j] == 'A';
	  			}	
	  		}
	  	}	
	  }

	  repl(i, 0, n){
	  	papu(v[i]);
	  }
	  papu(posi<<" "<<posj);
	  return 0;
	} 