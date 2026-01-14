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
const int N = 1010;
void solve(){
	ll n; cin >>n;
	ll ans = 0ll;
	
	while(true){
		map<ll,ll>mp;
		ll aux = n;
		ll sum = 0ll;
		ll maxi = 0ll;
		if(n&1){
			cout << ans << "\n";
			return;
		}
		while(aux){
			ll x = aux%10;
			aux/=10;
			mp[x]++;
			sum+=x;
			maxi = max(maxi,x);
			if(x&1){
				cout << ans+1 << "\n";
				return;
			}
		}
		if(sum&1){
			cout << ans+1 << "\n";
			return;
		}
		ans++;
		n-=maxi;
		if(maxi == 0){
			cout << "-1\n";
			return;
		}

	}
	

}
int main() {
   	init_code();
   	int t = 1;
   	cin>>t;
   	for (int i = 0; i < t; ++i)
   		solve();
   	
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/