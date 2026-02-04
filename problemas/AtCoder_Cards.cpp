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
	const int N = 500 + 10;
	const ll mod = 998244353;

	void solve(){
		string uwu, owo; cin >> uwu >> owo;
		map<char,queue<ll>> u;
		map<char,queue<ll>> o;
		repl(i,0,uwu.size()){
			u[uwu[i]].push(i);
		}
		repl(i,0,owo.size()){
			o[owo[i]].push(i);
		}
		std::vector<pair<ll,ll>> w;
		repl(i,0,uwu.size()){
			if(uwu[i] == '@') continue;
			if(uwu[i] == '*') continue;
			while(!u[uwu[i]].empty() and !o[uwu[i]].empty()){
				ll x = u[uwu[i]].front();
				ll y = o[uwu[i]].front();
				u[uwu[i]].pop();
				o[uwu[i]].pop();
				w.pb({x,y});
			}
		}
		for(auto x : w){
			uwu[x.f] = '*';
			owo[x.s] = '*';
		}
		set<char> st = {'a', 't', 'c', 'o', 'd', 'e', 'r'};
		repl(i,0,uwu.size()){
			if(uwu[i] != '*' and uwu[i] != '@'){
				if(u[uwu[i]].size() != o[uwu[i]].size()){
					ll dif = u[uwu[i]].size() - o[uwu[i]].size();
					while(dif-- and !o['@'].empty() and st.count(uwu[i])){
						ll x = o['@'].front();o['@'].pop();
						owo[x] = uwu[i];
						o[uwu[i]].push(x);
					}
				}
			}
		}
		
		repl(i,0,owo.size()){
			if(owo[i] != '*' and owo[i] != '@'){
				if(o[owo[i]].size() != u[owo[i]].size()){
					ll dif = o[owo[i]].size() - u[owo[i]].size();
					while(dif-- and !u['@'].empty() and st.count(owo[i])){
						ll x = u['@'].front();u['@'].pop();
						uwu[x] = owo[i];
						u[owo[i]].push(x);
					}
				}
			}
		}

		sort(uwu.begin(),uwu.end());
		sort(owo.begin(),owo.end());

		if(uwu == owo){
			cout << "Yes\n";
		}
		else{
			cout << "No\n";
		}
	}	

	int main() {
	   	init_code();
	   	fast_io;
	  	int t = 1;
	   //	cin >> t;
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