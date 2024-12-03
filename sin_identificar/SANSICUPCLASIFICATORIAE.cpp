	#include<bits/stdc++.h>
	#define ll long long 
	#define pb push_back 
	#define fr(a,b) for(int i = a; i < b; i++)
	#define frl(a,b) for(long long i = a; i < b; i++)
	#define fori(i,a,b) for(int i = a; i < b; i++) 
	#define forl(i,a,b) for(long long i = a; i < b; i++) 
	#define inf (1LL<<60) 
	#define all(x) (x).begin(), (x).end() 
	#define prDouble(x) cout << fixed << setprecision(10) << x 
	#define triplet pair<ll,pair<ll,ll>> 
	#define goog(tno) cout << "Case #" << tno <<": " 
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define casos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define imprime(x) cout<<x<<" "
	using namespace std;
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
	  readl(n);
	  vector<ll> v(n);
	  ll suma = 0;
	  forl(i, 0, n){
	  	readl(a);
	  	suma += a;
	  }
	  readl(k);
	  double res = (double)suma / k;
	  
	  if(res == int(res)){
	  	papu(int(res));
	  }
	  else{
	  	papu(int(res) + 1);
	  }
	  
	  return 0;
	} 