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
	#define goog(tno) cout << "Case " << tno <<"" //imprime "Case#i : x"
	#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)//mas rapido cin y cout
	#define readi(x) int x; cin >> x
	#define readl(x) long long x; cin >> x 
	#define reads(x) string x; cin >> x 
	#define papucasos(x) long long x; cin >> x; while(x--)
	#define papu(x) cout<<x<<endl
	#define papusalto(x) cout<<x<<" "
	using namespace std;
	int main() {
	  #ifndef ONLINE_JUDGE
	  freopen("in.txt", "r", stdin);
	  freopen("out.txt", "w", stdout);
	  #endif
		readl(n);
		readl(k);
		vector<ll> v(n);
		priority_queue<ll,vector<ll>> vec;
		ll cont = 0;
		ll veces = 0;
		ll ene = n;
		while(n--){
			readl(a);
			vec.push(a);
		}

		priority_queue<ll,vector<ll>, greater<ll>> pq;
		while(!vec.empty() and veces < ene/2 +1){
			pq.push(vec.top());
			//papusalto(vec.top());
			vec.pop();
			veces++;

		}
	    while (k != 0) {
	    	ll uwu = pq.top() + 1;
	        //cout << uwu << " ";
	        pq.pop();
	        pq.push(uwu);
	        k--;
	    }
	    papu(pq.top());

	    //papu(last);

	  return 0;
	}