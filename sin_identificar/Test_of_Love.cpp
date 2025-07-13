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
const int N = 1e6;
const int oo = 1e9 + 7;
const double EPS = 1e-15;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}
void solve(){
	readl(n);
	readl(m);//SALTAR
	readl(k);//NADAR
	string uwu = "L";
	reads(s);
	uwu+= s;
	uwu+="L";
	ll i = 0ll;
	bool sw = false;
	//print(uwu);
	while(i < sz(uwu)-1){
		if(uwu[i+1] == 'L'){
			i++;
			sw = false;
		}
		else if(sw){
			if(uwu[i+1] == 'C'){
				papu("NO");
				return;
			}

			k--;
			i++;
			if(k <0){
				papu("NO");
				return;
			}
		}
		else{
			//papu(i);
			ll troco = -1;
			ll agua = -1;
			bool flag = false;
			repl(j,1,m+1){
				if(i+j == sz(uwu)-1){
					papu("YES");
					return;
				}
				if(uwu[i+j] == 'L'){
					troco = i+j;
				}
				else if(uwu[i+j] == 'W'){
					agua = i+j;
				}
				flag = true;
			}
		//	papu(troco<<" "<<agua);
			if(troco != -1){
				i = troco;
			}
			else if(agua != -1){
				//papu(agua);
				i = agua;
				sw = true;
				k--;
				if(k <0){
					papu("NO");
					return;
				}
			}
			else if(!flag){
				if(uwu[i+1] == 'W'){
					i++;
					k--;
				}
				else{
					papu("NO");
					return;
				}
			}
			else{
				papu("NO");
				return;
			}
		}
	}
	if(k < 0){
		papu("NO");
	}
	else{
		papu("YES");
	}
	
}
	
int main() {
   init_code();
   fast_io;
   papucasos(t)	
   {
      solve();
   }

    return 0;
}
