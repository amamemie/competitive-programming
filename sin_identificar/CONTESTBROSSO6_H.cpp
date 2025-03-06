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
#define readlin(input) string input;getline(cin, input)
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
#define print(v) for(auto x : v){papusalto(x);} papu("")
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}
using namespace std;

ll power(ll k, ll x) {
	ll result = 1;
	ll base = k;
	while (x > 0) {
	    if (x & 1) {
	        result *= base;
	    }
	    base *= base;
	    x >>= 1;
	}

	return result;
}
const int N = 1e5;
	vector<int> G[N];
	int vis[N];

	void dfs(int node) {
	vis[node] = 1;
	for(int i = 0; i < G[node].size(); i++) {
		int v = G[node][i];
		if(!vis[v])
			dfs(v);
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
    readl(l);
    readl(n);
    unordered_map <string, string> plural;
    repl(i,0,l){
    	reads(a);
    	reads(b);
    	plural[a] = b;
    }
    repl(i,0,n){
    	reads(a);
    	//papu(a);
    	if(plural[a] != ""){
    		papu(plural[a]);
    	}
    	else{
    		if(a[a.size()-1] == 'y'){
    			if(a[a.size()-2] != 'a' and a[a.size()-2] != 'e' and a[a.size()-2] != 'i' and a[a.size()-2] != 'o' and a[a.size()-2] != 'u'){
					papu(a.substr(0, a.size()-1)<<"ies");
    			}
    			else{
    				papu(a.substr(0,a.size())<<"s");
    			}
    		}
    		else if(a[a.size()-1] == 'o' or a[a.size()-1] == 's' or a[a.size()-1] == 'x'){
    			papu(a.substr(0, a.size())<<"es");
    		}
    		else if(a.substr(a.size() - 2) == "ch" or a.substr(a.size() - 2) == "sh"){
    			papu(a.substr(0, a.size())<<"es");
    		}
    		else{
    			papu(a.substr(0,a.size())<<"s");
    		}
    	}
    }
    return 0;
}