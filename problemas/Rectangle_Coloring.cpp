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
	ll l,w;
	cin>>l>>w;
	ll r,g,b;
	cin>>r>>g>>b;
	vector<ll> f = {l,l,w,w};
	vector<ll> c = {r,g,b};
	sort(f.begin(),f.end());
	sort(c.begin(),c.end());
	ll ans = LLONG_MAX;
	do{
		do{
			ll cur = 0ll;
			vector<ll> ff = f;
			vector<ll> cc = c;
			ll i = 0;
			ll j = 0;
			while(i < 4){
				if(ff[i] < cc[j]){
					cc[j]-=ff[i];
					i++;
					cur++;
				}
				else if(cc[j] < ff[i]){
					ff[i]-=cc[j];
					j++;					
					cur++;
				}
				else if(cc[j] == ff[i]){
					cur++;
					i++;
					j++;
				}
			}
			ans = min(ans,cur);
		}while(next_permutation(f.begin(),f.end()));
	}while(next_permutation(c.begin(),c.end()));
	cout << ans << "\n";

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