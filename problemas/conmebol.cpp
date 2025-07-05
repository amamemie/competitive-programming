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
#define pares(v) for(auto x : v){papu(x.first<<" "<<x.second);}papu("")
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
 
const int MOD = 1000000000 + 7;
const int N = 100;
const int oo = 1e9 + 7;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
struct info
{
	string nom;
	ll num;
};
info merge(info a, info b){
	info res;

	if(a.num > b.num){
		res.num = (a.num - b.num);
		res.nom = a.nom;
	}
	else if(b.num > a.num){	
		res.num = (b.num - a.num);
		res.nom = b.nom;
	}
	else{
		res.num = 0;
		if(a.nom < b.nom){
			res.nom = a.nom;
		}
		else{
			res.nom = b.nom;
		}
	}	
	return res;
}
info ST[(4*N)+5];
ll n;
void build(ll in, ll L, ll R){
	if(L == R){
		cin >> ST[in].nom >> ST[in].num;

	}
	else{
		ll m = (R+L)/2ll;
		build(2*in,L,m);
		build((2*in)+1,m+1,R);
		ST[in] = merge(ST[2*in], ST[(2*in)+1]);
	}	
}
void solve(){
	cin >> n;
	build(1,1,n);
	/*
	repl(i,1,(4*n)+5){
		papu(i<<" == "<<ST[i].nom<<" "<<ST[i].num);
	}*/
	papu(ST[2].nom);
	papu(ST[3].nom);
}

int main() {
   init_code();
   fast_io;
  // papucasos(t)
   {
      solve();
   }

    return 0;
}