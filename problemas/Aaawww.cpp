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
    //init_code();
    
    readl(n);
    readl(m);
    readl(r);
    std::vector<pair<string,ll>> v(n);
    ll cp=0ll;
    repl(i,0,n){
    	reads(s);
    	v[i].first=s;
    	v[i].second=i+1;
    	for(char x:s){
    		if(x=='P')
    			cp++;
    	}
    }

    ll c=0;
   
    repl(k,0,cp){
    	reads(s);
    	
    	reads(s1);
    	
		c=0;
		char o=s1[3];
		if(o=='y')
			c=s1.size()-9;
    		int sw=0;
    		ll f=0;
    		string aux;
    		ll aux2;
			for (int i = n-1; i >=0; --i)
    		{
    			sw=0;
    			f=0;
    			ll j=0;
    			for(char x:v[i].first){
    				if(x=='P'){
    					v[i].first[j]='X';
    					f=i;
    					sw=1;
    					aux=v[i].first;
    					aux2=v[i].second;
    					break;
    				}
    				j++;
    			}
    			if(sw)
    				break;
			}
			
			for (int i = f; i > f-c; --i)
			{
				v[i]=v[i-1];
			}
			v[f-c].first=aux;
			v[f-c].second=aux2;
			
			
    }
    

    repl(i,0,n){
    	if(v[i].second==r){
    		papu(i+1);
    		break;
    	}
    }
  	return 0;
 }	