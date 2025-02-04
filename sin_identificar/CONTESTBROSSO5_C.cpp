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
#define aprDouble(x) cout << fixed << setprecision(12+1) << x //redondea con la cantidad de digitos que quieras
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
#define print(v) for(auto x : v){papusalto(x);}
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
   using namespace std;
     void init_code(){
         #ifndef ONLINE_JUDGE
         freopen("in.txt", "r", stdin);
         freopen("out.txt", "w", stdout);
         #endif 
     }
     int main() {
      init_code();
      papucasos(t){
      	readl(n);
      	vl v(n);
      	string uwu = "";
      	string owo = "";
      	unordered_set <string> st;
      	repl(i,0,n){
      		readl(a);
      		v[i] = a;
      		string owo = to_string(a);
      		uwu += owo;
      	}
      	st.insert(uwu);
      	ll flag = -1;
      	while(true){
      		ll aux = v[0];
      		ll cont = 0;
      		owo = "";
      		uwu = "";
      		repl(i,0,n){
      			if(i == n-1){
      				v[i] = abs(v[i] - aux);
      				if(v[i] == 0){
      					cont++;
      				}
      			}
      			else{
      				v[i] = abs(v[i] - v[i+1]);
      				if(v[i] == 0){
      					cont++;
      				}
      			}	
      			owo = to_string(v[i]);
      			uwu+=owo;
      		}

      		if(cont == n){
      			flag = 0;
      			break;
      		}
      		else if(st.count(uwu)){
      			flag = 1;
      			break;
      		}
      		else{
      			st.insert(uwu);
      		}

      	}
      	if(!flag) papu("ZERO");
      	else papu("LOOP");

      }
      return 0;
     } 