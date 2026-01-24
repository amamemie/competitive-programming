#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second <<"\n";}cout <<"\n"
#define f first 	
#define s second
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 
}
const int N = (3*(1e5))+10;
const ll mod = 998244353;

void solve(){ 	
	ll n,x;
	cin>>n>>x;
	std::vector<pair<ll,pair<ll,ll>>> v(n);
	std::vector<pair<ll,ll>> w(n);
	ll sum = 0ll;
	bool sw = false;
	repl(i,0,n){
		ll a,b,c;
		cin>>a>>b>>c;
		v[i] = {a,{b,c}};
		sum+=(b-1)*a;
		if(sum >= x){
			cout << "0\n";
			return;
		}
		ll point = (a * (b-1)) - c+a;
		if(point > 0){
			sw = true;
		}
		w[i].f = point;
		w[i].s = i;
	}
	if(!sw){
		cout << "-1\n";
	}
	else{
		sort(w.begin(),w.end());
		reverse(w.begin(),w.end());
		ll num = (x / w[0].f) - (x%w[0].f == 0);
		x = (x - (num*w[0].f));
		//	cout << w[0].f << "\n";
		ll cont = 0ll;
		ll i = w[0].s;
		ll a = v[i].f;
		ll b = v[i].s.f;
		ll c = v[i].s.s;
		if(b > 1){
			num--;
			x+=w[0].f;
			//cout << x << "\n";
			while(x > 0){
				cont++;
				if(cont%b == 0){
					x+=c;
					num++;
				}
				x-=a;
			}
			cout << num <<"\n";
		}
		else{
			cout << num+1 << "\n";
		}
		
		
	}



}	

int main() {
   	init_code();
   	fast_io;

  	int t = 1;
   	cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
  
