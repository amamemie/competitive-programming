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

  	ll n, m; cin >> n >> m;
  	ll x = 0ll;
  	for (int i = 0; i < m+1; ++i)
  	{
  		x += pote(n,i);
  		if(x > 1e9){
  			cout << "inf\n";
  			return 0;
  		}
  	}
  	cout << x << "\n";
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 