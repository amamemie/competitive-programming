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
const int N = 2e5 + 10;
const ll mod = 998244353;
map<string,string> mp;
void make(){
	mp["/\\/\\(*_*)"] = "Emocionado";
	mp["/\\/\\(>_<)"] = "Amoroso";
	mp["/\\/\\(-_-)"] = "Enojado";
	mp["/\\/\\(o_o)"] = "Asustado";	
}
void solve(){
	readlin(a);
	readlin(b);
	ll inia = 0ll;
	ll fina = a.size()-1;
	repl(i,0,a.size()){
		if(a[i] != ' '){
			inia = i;
			break;
		}
	}
	repl(i,0,a.size()){
		if(a[a.size()-i-1] != ' '){
			fina = a.size()-i-1;
			break;
		}
	}
	bool ok1 = true;
	ll c = 0ll;
	repl(i,inia,fina+1){
		if(a[i] == ' '){
			c++;
		}
		else{
			if(c > 1) ok1 = false;
			else c = 0ll;
		}
	}
	ll orejas = 0ll;
	repl(i,inia,fina){
		string cur = a.substr(i,2);
		if(cur == "/\\") orejas++;
	}
	//cout << orejas << "\n";
	ll inib = 0ll;
	ll finb = b.size()-1;
	repl(i,0,b.size()){
		if(b[i] != ' '){
			inib = i;
			break;
		}
	}
	repl(i,0,b.size()){
		if(b[b.size()-i-1] != ' '){
			finb = b.size()-i-1;
			break;
		}
	}
	c = 0ll;
	bool ok2 = true;
	repl(i,inib,finb+1){
		if(b[i] == ' '){
			c++;
		}
		else{
			if(c > 1) ok2 = false;
			else c = 0ll;
		}
	}
	if(!ok1 or !ok2 or a[0] != ' ' or orejas != 2){
		cout << "No identificado\n";
	}
	else{
		string res = "";
		repl(i,inia,fina+1){
			if(a[i]!=' ') res+=a[i];
		}
		repl(i,inib,finb+1){
			if(b[i] != ' ')res+=b[i];
		}
		if(mp.count(res)){
			cout << mp[res] << "\n";
		}
		else{
			cout << "No identificado\n";
		}
	}
}	

int main() {
   	init_code();
   	fast_io;
  	int t = 1;
   	cin >> t;
   	cin.ignore();
   	make();
    for (int i = 0; i < t; ++i)
    	solve();
    return 0;
}
/*
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
*/