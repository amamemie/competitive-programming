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
int ans = 0;
vector<char> v; //vector dinamico
//push_back()
//pop_back()
void MakeString(){
	//aa
	//Caso base / caso valido
	if(n == v.size()){
		for(char x : v){
			cout<<x;
		}
		cout<<"\n";
		ans++;
	}
	else{
		//aa
		char c[3] = {'a','b','c'}; //vector estatico
		for(char x : c){

			v.push_back(x); // tamano incrementa <--- aa

			MakeString(); // hace el recorrido recursivo

			v.pop_back(); //backtracking <--- elimina el ultimo insertado
		} 
	}
}

int main() {
   init_code();// para lectura y escritura en sublime (ignorar)
   fast_io; //ignorar
   
   // Print all strings of length n that are made only of letters a, b, or c.
   cin >> n;
   MakeString();

   cout << ans;
   return 0;
}
