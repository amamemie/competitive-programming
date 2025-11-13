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
	int n; cin >> n;
	vl v;
	repl(i,0,n){
		int x; cin >> x;
		v.pb(x);
	}
	int maxi = n;
	int ans = 0;
	repl(i,0,n){
		int xx = n-i;
		//cout << xx << "--\n";
		int uwu = 0;
		int owo = 0;
		repl(j,0,v.size()){
			if(v[j] != xx){
				uwu++;
			}
			else{
				break;
			}
		}
		repl(j,0,v.size()){
			int k = v.size()-j-1;
			if(v[k] != xx){
				owo++;
			}
			else{
				break;
			}
		}
		ans +=min(uwu,owo);
		//cout << uwu << " " << owo <<"\n";
		repl(j,0,v.size()){
			if(v[j] == xx){
				v.erase(v.begin()+j,v.begin()+j+1);
				break;
			}
		}
	}
	cout << ans <<"\n";
}
 
int main() {
    init_code();
   	fast_io;
    int t = 1;
    cin >> t;

    while(t--)
    {
        solve();
    }
 
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/