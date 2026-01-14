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
   		ll n; cin >> n;
   		string uwu; cin >> uwu;
   		map<char,ll> mp;
   		bool sw = true;
   		for(char x : uwu){
   			mp[x]++;
   			if(mp[x] >= 3){
   				cout << "NO\n";
   				sw = false;
   				break;
   			}
   		}
   		if(sw){
   			cout << "YES\n";
   		}
   	}
    return 0;
}
/*
Un mono con un teclado, yo soy el mono.
Quien tiene un porqué para vivir puede soportar casi cualquier cómo.
Dios, si debo pasar frío, entonces, por favor, quítame el deseo de sentir calor.
*/
 