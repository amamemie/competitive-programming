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
#define aprDouble(x) cout << fixed << setprecision(13) << x //redondea con la cantidad de digitos que quieras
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
#define prqa priority_queue<ll, vector <ll>, greater <ll>>
#define prq priority_queue <ll>
#define vp vector<pair<ll,ll>>
#define print(v) for(auto x : v){papusalto(x);}
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
#define vaciar(x) while(!x.empty()){papusalto(x.top()); x.pop();}
#define M_PI 3.14159265358979323846
using namespace std;

bool fuck (ll i, ll c, ll n, vector<ll> v){
	ll cont = 1;
	ll pos = 0;
	repl(j, 1, n){
		if(v[j] - v[pos] >= i){
			pos = j;
			cont++;
			if(cont == c){
				return 1;
			}
		}
	}
	if(cont >= c){
		return 1;
	}
	else{
		return 0;
	}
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
		vl v(n);
		unordered_set <ll> st; 
		bool sw = false;
		repl(i,0,n){
			readl(a);
			v[i] = a;
			if(a == 0){
				sw = true;
			}
			st.insert(a);
		}
		
		if(v[0] == 0 and v[n-1] != 0){
			papu(2);
			papu(1<<" "<<n-1);
			papu(1<<" "<<2);
		}
		else if(v[0] != 0 and v[n-1] == 0){
			papu(2);
			papu(2<<" "<<n);
			papu(1<<" "<<2);
		}
		else{
			if(!sw){
				papu(1);
				papu(1<<" "<<n);
			}
			else{
				if(st.size()==1){
					papu(3);
					papu(n-1<<" "<<n);
					papu(1<<" "<<n-2);
					papu(1<<" "<<2);
				}
				else{
					if(v[1]!=0){
			          papu(3);
			          papu(1<<" "<<2);
			          papu(2<<" "<<n-1);
			          papu(1<<" "<<2);
			        }
			        else{
			          papu(3);
			          ll pos;
			          for (int i = n-1; i >=0; --i)
			          {
			            if(v[i]!=0){
			              pos=i+1;
			              break;
			            }
			          }
			          papu(pos<<" "<<n);
			          papu(1<<" "<<pos-1);
			          papu(1<<" "<<2);
			        }
				}

			}
		}
	}
	return 0;
} 