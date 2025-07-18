#include<bits/stdc++.h>
#include <cmath>
#define fast_io ios_base::sync_with_stdio(false);cin.tie(NULL)
using namespace std;	

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("out.txt", "w", stdout);
    #endif 
}

int n;
int FiboRec(int x){
	if(x == 0){
		return 0;
	}
	if(x == 1){
		return 1;
	}
	return FiboRec(x-1) + FiboRec(x-2);
}
int main() {
   init_code(); // para lectura y escritura en sublime (ignorar)
   fast_io; //ignorar
   cin >> n;
   for (int i = 0; i < n; ++i)
   {
   	 cout << FiboRec(i) << "\n";
   }

   return 0;
}
