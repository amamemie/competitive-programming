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
int n, k;
//vectores de movimiento 
int x[8] = {2, 2,1,-1,-2,-2,-1, 1};
int y[8] = {1,-1,2, 2, 1,-1,-2,-2};

int ans = 0;
// verifica que esta dentro del rango 
bool ok(int i, int j){
	if(i >= n or j >= n or i < 0 or j < 0){
		return false;
	}
	return true;
}
//cuenta los movimientos
void CountMoves(int i, int j, int move){
	if(k == move){
		// el punto es valido
		ans++;
	}
	else{
		for (int k = 0; k < 8; ++k)
		{
			int nuevo_i = i + x[k]; //nueva posicion x
			int nuevo_j = j + y[k]; //nueva posicion y
			if(ok(nuevo_i, nuevo_j)){
				CountMoves(nuevo_i, nuevo_j, move+1);	// el movimiento es valido
			}
		}

	}
}
int main() {
   init_code();// para lectura y escritura en sublime (ignorar)
   fast_io; //ignorar
   
   // A horse is in the cell (0,0) in a n*n chessboard. 
   // That is, in the upper-left corner, you have to say the number of cells 
   // that the horse can reach with exactly k moves.
   cin >> n;
   cin >> k;
   //posicion 0,0 con 0 moves
   CountMoves(0,0,0);
   cout << ans;
   
   return 0;
}
