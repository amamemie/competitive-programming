#include<bits/stdc++.h>
#include<cmath>
using namespace std;

void init_code(){
    #ifndef ONLINE_JUDGE   
    freopen("in.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif 	
}


int main() {
   	init_code();
  	
  	// pilita.push(1) insertar;
  	// pilita.pop(); eliminar el tope
  	// pilita.empty(); esta vacia???

  	// invertir un vector usando una pila
  	vector<char> v(6);
  	stack <int> pilita;
  	for (int i = 0; i < 6; ++i)
  	{
  		int x; cin >> x;
  		v[i] = x;
  		pilita.push(v[i]);
  	}
  	for (int i = 0; i < 6; ++i)
  	{
  		cout << v[i] << " ";
  	}
  	cout << "\n";
  	while(pilita.empty() == false){
  		int x = pilita.top(); //obtenemos el tope
  		pilita.pop(); //eliminamos el tope
  		cout << x << " "; //imprimimos
  	}
  	
  	string cad = "(()()())";
  	//verificar si la cadena esta balanceada
  	//(()()()) esta esta balanceada
  	//(())(, (())), )( 
  	
    return 0;
}