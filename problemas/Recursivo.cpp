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
int Factorial(int n){
	if(n == 0 || n == 1){
		return 1;
	}
	else{
		return n * Factorial(n-1);
	}
}
int main() {
   init_code();// para lectura y escritura en sublime (ignorar)
   fast_io; //ignorar
   //CALCULAR EL FATORIAL DE UN NUMERO 
   int n; cin >> n;
   int x = Factorial(n);
   cout << x;
   return 0;
}
