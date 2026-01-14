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

int main() {
   	init_code();
   	int t; cin >>t;
   	for (int i = 0; i < t; ++i)
   	{	
   		ll n,a,b;
   		cin>>n>>a>>b;
   		ll ans = 0ll;
   		bool sw = false;
   		for (int i = 0; i < n; ++i)
   		{
   			ll x; cin >> x;
   			if(x < a and sw == false){
   				sw = true;
   				ans++;

   			}
   			else if(x > b and sw == true){
   				sw = false;
   			}
   		}
   		cout << ans << "\n";
   	}
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 