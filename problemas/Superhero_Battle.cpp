#include<bits/stdc++.h>
#include<cmath>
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
const int N = 1e5 + 10;
const ll mod = 998244353;
vector<__int128> v;
__int128 n,h;
__int128 sum = 0ll;
__int128 readInt128() {
    string s;
    cin >> s;
    __int128 res = 0;
    bool neg = false;
    int i = 0;

    if (s[0] == '-') {
        neg = true;
        i = 1;
    }

    for (; i < (int)s.size(); i++)
        res = res * 10 + (s[i] - '0');

    return neg ? -res : res;
}
void printInt128(__int128 x) {
    if (x == 0) {
        cout << 0 << "\n";
        return;
    }

    bool neg = false;
    if (x < 0) {
        neg = true;
        x = -x;
    }

    string s;
    while (x > 0) {
        s += char('0' + x % 10);
        x /= 10;
    }

    if (neg) s += '-';
    reverse(s.begin(), s.end());

    cout << s << "\n";
}

bool ok(__int128 uwu){
	__int128 last = h + ((uwu-1) * sum);
	if(last <= 0) return true;
	repl(i,0,n){
		last = last + v[i];
		if(last <= 0) return true;
	}
	return false;
}

void solve(){
	h = readInt128();
	n = readInt128();
	v.resize(n);
	sum = 0ll;
	__int128 aux = h;
	__int128 ans = 1ll;
	repl(i,0,n){
		v[i] = readInt128();
		h = h + v[i];
		if(h <= 0){
			printInt128(ans);
			return;
		}
		ans++;
		sum+=v[i];
	}
	if(sum >= 0){
		cout << "-1\n";
	}
	else{
		__int128 L = 0ll;
		__int128 R = 1e12;
		h = aux;
		while(R-L > 1){
			__int128 mid = (R+L)>>1ll;
			if(ok(mid)){
				R = mid;
			}
			else{
				L = mid;
			}
		}
		h = h + ((R-1) * sum);
		__int128 ans = (R-1) * n;
		//cout << h << "\n";
		repl(i,0,n){
			h = h + v[i];
			if(h <= 0){
				printInt128(ans+1);
				return;
			}
			ans++;
		}
	}
	
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	//cin >> t;
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
Me quieren hundir, pero no saben que la mierda flota.
*/
  	