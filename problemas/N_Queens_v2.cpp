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
const int N = 100;
int ans = 0;
int mat[N][N];
int n;

//banderas si una posicion esta bajo ataque
int fil[N];
int columna[N];
int d1[2*N];
int d2[2*N];


bool ok(int i, int j){
	if(fil[i] == 0 and columna[j] == 0 and d1[j-i+n-1] == 0 and d2[i+j] == 0){
		return true;
	}
	return false;
}
void contarPosiciones(int fila){
	if(fila == n){
		//impresion de la matriz 
		for (int i = 0; i < n; ++i)
		{	
			for (int j = 0; j < n; ++j)
			{
				cout<<mat[i][j];
			}
			cout<<endl;
		}
		cout<<endl;
		//contador de respuestas 
		ans++;
	}
	else{
		for (int n_j = 0; n_j < n; ++n_j)
		{
			int n_i = fila+1;
			//verifica si la posicion no esta bajo ataque de ninguna otra reina
			if(ok(fila,n_j)){
				//marcando que una posicion esta bajo ataque
				fil[fila] = 1;
				columna[n_j] = 1;
				d1[n_j-fila+n-1] = 1;
				d2[fila+n_j] = 1;
				mat[fila][n_j] = 1;

				contarPosiciones(n_i); //ir a la siguiente fila

				//backtracking / volvemos al caso anterior para continuar con la iteracion
				fil[fila] = 0;
				columna[n_j] = 0;
				d1[n_j-fila+n-1] = 0;
				d2[fila+n_j] = 0;
				mat[fila][n_j] = 0;
			}
		}
	}
	
}


int main() {
   init_code();// para lectura y escritura en sublime (ignorar)
   fast_io; //ignorar
   
   //N queens problem
   cin >> n;
   contarPosiciones(0);
   cout << ans;
   
   return 0;
}
