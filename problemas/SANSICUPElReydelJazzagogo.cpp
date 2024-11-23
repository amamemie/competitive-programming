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

	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  	vector<char> cha(4);
	  	cha[0] = 'v';
	  	cha[1] = 'i';
	  	cha[2] = 'k';
	  	cha[3] = 'a';
	  papucasos(t){
	  	readl(a);
	  	vector<string> v(a);
	  	readl(b);
	  	repl(i, 0, a){
	  		reads(uwu);
	  		v[i] = uwu;
	  	}
	  	if(b < 4){
	  		papu("NO");
	  	}
	  	else{
	  		int ite = 0;
	  		repl(i, 0, b){
	  			bool sw = false;
	  			repl(j, 0, a){
	  				if(v[j][i] == cha[ite] and !sw){
	  					//papu(v[j][i]<<" "<<cha[ite]);
	  					ite++;
	  					sw = true;
	  				}
	  			}  		
	  		}
	  		if(ite > 3){
	  			papu("YES");
	  		}
	  		else{
	  			papu("NO");
	  		}
	  	}
	  }
	  return 0;
	}
