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
	  repl(i, 0, n){
	  	repl(j, 0, m){
	  		if(v[i][j] == 'A'){
	  			posi = i;
	  			posj = j;
	  		}
	  	}
	  }
	  
	  
	  ll uwui = posi-1;
	  ll uwuj = posj;

	  while(uwuj >= 0){
	  	if(v[uwui][uwuj] == '.'){
	  		v[uwui][uwuj] = 'A';
	  	}
	  	else{
	  		break;
	  	}
	  	uwui--;
	  }

	  while(uwui >= 0){
	  	if(v[uwui][uwuj] == '.'){
	  		v[uwui][uwuj] = 'A';
	  	}
	  	else{
	  		break;
	  	}
	  	uwui--;
	  }
	  
	  uwui = posi + 1;
	  while(uwui < n){
	  	if(v[uwui][uwuj] == '.'){
	  		v[uwui][uwuj] = 'A';
	  	}
	  	else{
	  		break;
	  	}
	  	uwuj++;
	  }/*
	  //papu(posj);
	  uwuj = posj;
	  bool sw = true;
	  	while(sw and posj < m){
	  		sw = false;
	  		posj--;
	  		repl(i, 0, n){
	  			if(v[i][posj] == '.' and v[i][posj+1] == 'A'){
	  				sw = true;
					v[i][posj] = 'A';
	  			}
	  		}
	  	}
	  	posj = uwuj;
	  	sw = true;
	  	while(sw and posj >= 0){
	  		sw = false;
	  		posj++;
	  		repl(i, 0, n){
	  			if(v[i][posj] == '.' and v[i][posj-1] == 'A'){
	  				sw = true;
					v[i][posj] = 'A';
				}
	  		}
	  	}*/
	  repl(i, 0, n){
	  	papu(v[i]);
	  }
	  papu(posi<<" "<<posj);
	  return 0;
	} 