	#include<bits/stdc++.h>
	#include <cmath>
	#define clr(a,h) memset(a, (h), sizeof(a))
	#define ll long long
	using namespace std;

	void init_code(){
	    #ifndef ONLINE_JUDGE   
	    freopen("in.txt", "r", stdin);
	    freopen("output.txt", "w", stdout);
	    #endif 
	}
	const int N = (3*(1e5))+10;
	ll pote(ll a, ll b) {
	    ll res = 1;
	    while (b) {
	        if (b % 2) res = ((res) * a);
	        a = ((a) * a);
	        b /= 2;
	    }
	    return res;
	}

	int main() {
	   	init_code();
	   	ll n; cin >> n;
	   	//1 = 0
	   	//2 = 1 2e1 * 1e2
	   	//3 = 1 
	   	//4 = 2 2e2 * 1e2
	   	//5 = 2 
	   	//6 = 
	   	//x = x - nro_impares 
	   	//x = nro de pot 2 + nropot2
	   	//1 2 9 16 25 36 
	   	//2 4 8 16 32 64
	   	//4 = 100 = 10 = 1
	   	// 7 = 111 = 11 = 1
	   	// 8 = 1000 = 100 = 10 = 1
	   	// x = nro de numeros que 
	   	//1 2 4 8 16 32
	   	//1 4 9 16 25 
	   	ll ans = 0ll;
	   	for(ll i = 1; i*i <= n; i+=2){
	   		ll x = i*i;
	   		ll y = n - x;
	   		ll temp = 2ll;
	   		while(x*temp <= n){	
	   			ans++;
	   			temp*=2ll;
	   		}
	   	}
	   	cout << ans << "\n";
	    return 0;
	}
	/*
	Un mono con un teclado, yo soy el mono.
	Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
	Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
	*/
	 