#include<bits/stdc++.h>
#include <cmath>
#define ll long long 
#define pb push_back 
#define repl(i,a,b) for(long long i = a; i < b; i++)
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define aprDouble(x,y) cout << fixed << setprecision(y) << x << "\n"
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
#define readlin(input) string input;getline(cin, input)
#define M_PI acos(-1)
#define clr(a,h) memset(a, (h), sizeof(a))
#define print(v) for(auto x : v){cout<<x<<" ";} cout<<"\n"
#define pares(v) for(auto x : v){cout<<x.first<<" "<<x.second;}cout <<"\n"
#define f first 	
#define s second
using namespace std;
 	
typedef pair<ll, ll> ii;
typedef vector<ll> vl;
 	
const int MOD = 1000000000 + 7;
const int N = 1e4;
const double EPS = 1e-7;


void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}


void solve(){
	ll n; cin >> n;
	vl a(n);
	vl b(n);
	ll uwu = 0ll;
	ll owo = 0ll;
	repl(i,0,n){
		cin >> a[i];
		owo = owo ^ a[i];
	}
	repl(i,0,n){
		cin >> b[i];
		uwu = uwu ^ b[i];
	}
	//cout << uwu << " " << owo << "\n";
	repl(i,0,n){
		ll j = n-i-1;
		if(a[j] != b[j]){
			if(j&1){
				if(uwu == 0){
					uwu = 1;
					if(owo == 1){
						owo = 0;
					}
					else{
						owo = 1;
					}
					if(uwu > owo){
						cout << "Mai\n";
					}
					else if(uwu < owo){
						cout << "Ajisai\n";
					}
					else{
						cout << "Tie\n";
					}

				}
				else{
					if(uwu > owo){
						cout << "Mai\n";
					}
					else if(uwu < owo){
						cout << "Ajisai\n";
					}
					else{
						cout << "Tie\n";
					}
				}

			}
			else{
				if(owo == 0){
					owo = 1;
					if(uwu == 1){
						uwu = 0;
					}
					else{
						uwu = 1;
					}
					if(owo > uwu){
						cout << "Ajisai\n";
					}
					else if(owo < uwu){
						cout << "Mai\n";
					}
					else{
						cout << "Tie\n";
					}
				}
				else{
					if(uwu < owo){
						cout << "Ajisai\n";
					}
					else if(uwu > owo){
						cout << "Mai\n";
					}
					else{
						cout << "Tie\n";
					}
				}
			}
			return;
		}
	}
	if(uwu > owo){
		cout << "Mai\n";
	}
	else if(uwu < owo){
		cout << "Ajisai\n";
	}
	else{
		cout << "Tie\n";
	}

}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    repl(i,0,t)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/