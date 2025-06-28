	#include<bits/stdc++.h>
	#include <cmath>
	#define ll long long 
	#define pb push_back 
	#define repi(i,a,b) for(int i = a; i < b; i++) 
	#define repl(i,a,b) for(long long i = a; i < b; i++)
	#define rev(i,a,b) for(long long i = a; i >= b; i--)
	#define mod 1000000007
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end()
	#define rall(x) (x).rbegin(), (x).rend()
	#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define readd(x) double x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<"\n"
	#define papusalto(x) cout<<x<<" "
	#define readlin(input) string input;getline(cin, input)
	#define M_PI 3.14159265358979323846
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define print(v) for(auto x : v){papusalto(x);} papu("")
	#define pares(v) for(auto x : v){papusalto(x.first<<" "<<x.second);}papu("")
	#define F first
	#define S second
	#define sz(x) (ll)x.size()
	#define raya cout<<"----------------------\n"
	using namespace std;
	typedef pair<ll, ll> ii;
	typedef pair<ll,ii> triplet;
	typedef vector<ll> vl;
	typedef vector<ii> vp;
	typedef vector<string> vs;
	typedef vector<char> vc;
	void init_code(){
		 #ifndef ONLINE_JUDGE	
		 freopen("in.txt", "r", stdin);
		 freopen("out.txt", "w", stdout);
		 #endif 
	}

	void solve(){
		reads(s);
		readl(q);
		set<char> v={ 'A' , 'H' , 'I' , 'M' , 'O' , 'T' , 'U' , 'V' , 'W' ,'X' ,'Y'};
		set<char> h={ 'B' , 'C' , 'D' , 'E' , 'H' , 'I' , 'K' , 'O' , 'X'};
		ll n=s.size();
		
		vl acu(n+1,0);
		vl acu2(n+1,0);
		ll ant1=0;
		ll ant2=0;
		repl(i,0,n){
			if(v.count(s[i])){
				ant1++;
			}if (h.count(s[i])){
				ant2++;
			}
			acu[i+1]+=ant1;
			acu2[i+1]+=ant2;
		}
		 // print(acu);
		 // print(acu2);
		repl(i,0,q){
			readl(l);readl(r);
			if(acu[r+1]-acu[l]==acu2[r+1]-acu2[l]){
				papu("Simetría igual.");
			}else if(acu[r+1]-acu[l]>acu2[r+1]-acu2[l]){
				papu("Más simetría vertical.");
			}else{
				papu("Más simetría horizontal.");
			}
		}
	}
	int main() {
		fast_io;
		// init_code();

		//papucasos(t)

	    {
	       solve();
	    }

	    return 0;
	}